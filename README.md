# C Course Practice

A C file-handling exercise for storing and managing student marks.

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

The menu lets you add a record, list all saved records, search by roll number, and exit. Records are appended to `students.csv` in the current directory. Enter marks from 0 to 100; use names without commas.
