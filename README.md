# C Course Practice

A small collection of C programming exercises from the course, plus a file-based student-record program for practicing Git and file I/O.

## Contents

- `01_` through `20_`: course exercises covering loops, digits, patterns, matrices, and number checks.
- `student_records.c`: a menu-based program that appends student marks to a CSV file, lists saved records, and searches by roll number.

## Build and run

With GCC:

```sh
gcc student_records.c -o student_records
./student_records
```

On Windows with MinGW:

```powershell
gcc student_records.c -o student_records.exe
.\student_records.exe
```

The program stores records in `students.csv` in the current working directory. That generated data file and compiled binaries are excluded from Git.

## Git practice demonstrated

The local history includes an initial import, a feature branch with a project change, a reviewable diff, and a merge back to `main`. The public GitHub copy contains the file-handling program and its build instructions.

## Feature branch change
The student-record program includes lookup by roll number as well as add and list operations.
