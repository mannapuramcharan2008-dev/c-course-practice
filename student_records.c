#include <ctype.h>
#include <errno.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define DATA_FILE "students.csv"
#define ROLL_SIZE 32
#define NAME_SIZE 80
#define LINE_SIZE 256

typedef struct {
    char roll[ROLL_SIZE];
    char name[NAME_SIZE];
    double marks;
} Student;

static int read_line(const char *prompt, char *buffer, size_t size) {
    printf("%s", prompt);
    if (fgets(buffer, (int)size, stdin) == NULL) return 0;
    buffer[strcspn(buffer, "\r\n")] = '\0';
    return 1;
}

static int read_student(Student *student) {
    char marks_text[40];
    char *end;

    if (!read_line("Roll number: ", student->roll, sizeof student->roll) ||
        !read_line("Name: ", student->name, sizeof student->name) ||
        !read_line("Marks (0-100): ", marks_text, sizeof marks_text)) {
        return 0;
    }

    if (student->roll[0] == '\0' || student->name[0] == '\0') {
        puts("Roll number and name cannot be empty.");
        return 0;
    }
    if (strchr(student->name, ',') != NULL) {
        puts("Please enter the name without commas.");
        return 0;
    }

    errno = 0;
    student->marks = strtod(marks_text, &end);
    while (isspace((unsigned char)*end)) ++end;
    if (errno != 0 || end == marks_text || *end != '\0' ||
        student->marks < 0.0 || student->marks > 100.0) {
        puts("Enter a number from 0 to 100 for marks.");
        return 0;
    }
    return 1;
}

static void add_record(void) {
    Student student;
    if (!read_student(&student)) return;

    FILE *file = fopen(DATA_FILE, "a");
    if (file == NULL) {
        perror("Could not open the records file");
        return;
    }
    int ok = fprintf(file, "%s,%s,%.2f\n", student.roll, student.name,
                     student.marks) >= 0;
    if (fclose(file) != 0) ok = 0;
    puts(ok ? "Record saved." : "Could not save the record.");
}

static int parse_record(const char *line, Student *student) {
    return sscanf(line, "%31[^,],%79[^,],%lf", student->roll,
                  student->name, &student->marks) == 3;
}

static void list_records(void) {
    FILE *file = fopen(DATA_FILE, "r");
    if (file == NULL) {
        puts("No records yet. Add a student first.");
        return;
    }

    char line[LINE_SIZE];
    Student student;
    int found = 0;
    puts("\nRoll No.    Name                                Marks");
    puts("----------------------------------------------------");
    while (fgets(line, sizeof line, file) != NULL) {
        if (parse_record(line, &student)) {
            printf("%-11s %-35s %6.2f\n", student.roll, student.name,
                   student.marks);
            found = 1;
        }
    }
    if (ferror(file)) perror("Could not read the records file");
    if (fclose(file) != 0) perror("Could not close the records file");
    if (!found) puts("No valid records found.");
}

static void find_record(void) {
    char wanted[ROLL_SIZE];
    if (!read_line("Roll number to find: ", wanted, sizeof wanted)) return;

    FILE *file = fopen(DATA_FILE, "r");
    if (file == NULL) {
        puts("No records yet. Add a student first.");
        return;
    }

    char line[LINE_SIZE];
    Student student;
    int found = 0;
    while (fgets(line, sizeof line, file) != NULL) {
        if (parse_record(line, &student) && strcmp(student.roll, wanted) == 0) {
            printf("Found: %s — %s — %.2f marks\n", student.roll,
                   student.name, student.marks);
            found = 1;
            break;
        }
    }
    if (!found && !ferror(file)) puts("No matching roll number found.");
    if (ferror(file)) perror("Could not read the records file");
    if (fclose(file) != 0) perror("Could not close the records file");
}

int main(void) {
    char choice[16];
    for (;;) {
        puts("\nStudent Records\n1. Add record\n2. List records\n3. Find by roll number\n4. Exit");
        if (!read_line("Choose an option: ", choice, sizeof choice)) break;

        if (strcmp(choice, "1") == 0) add_record();
        else if (strcmp(choice, "2") == 0) list_records();
        else if (strcmp(choice, "3") == 0) find_record();
        else if (strcmp(choice, "4") == 0) break;
        else puts("Choose 1, 2, 3, or 4.");
    }
    return 0;
}
