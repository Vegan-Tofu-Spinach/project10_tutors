# Tutor Management System

A C program that manages a list of tutors using a singly linked list. Built as a course project to practice dynamic memory management, structs, and file-based modular design.

## Features

- **Add** a tutor (sorted insertion by last name, then first name)
- **Delete** a tutor by matching name and email
- **Search** tutors by grade level preference (elementary, middle, high)
- **Print** the full list of tutors and their preferences
- **Clear** the list and free all allocated memory

## What it demonstrates

- Singly linked list implementation from scratch (insert, delete, traverse, free)
- Dynamic memory allocation with `malloc`/`free`
- Struct-based data modeling (`tutor` records with name, email, and preferences)
- Modular, multi-file C project structure (`.c`/`.h` separation across `tutor`, `read_line`, and the main driver)
- Custom input handling via a hand-written `read_line` function

## Files

- `project10_tutors.c` — main driver / menu loop
- `tutor.c` / `tutor.h` — linked list operations on tutor records
- `read_line.c` / `read_line.h` — safe line-based input helper

## Build

```bash
gcc project10_tutors.c tutor.c read_line.c -o tutor_manager
./tutor_manager
```

## Notes

This was built as a class assignment for an introductory C course. Kept here as-is to reflect the original coursework.
