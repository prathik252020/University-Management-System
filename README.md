# University Management System in C

## Project Description

The University Management System is a menu-driven application developed using the C programming language.

This project demonstrates the use of nested structures (`struct`) to represent university information, departments, courses, contact details, and address details.

The `Course` structure is nested inside the `Department` structure, which is nested inside the `University` structure. The program allows users to display university information, view departments and courses, calculate total credits and enrollment, and search courses by course code or instructor name.

## Objectives

- To understand nested structures in C.
- To represent university data using structures.
- To store department and course information.
- To calculate total credits and student enrollment.
- To implement searching operations using course code and instructor name.
- To develop a menu-driven C application.

## Features

- Display university details.
- Display all departments and their courses.
- Calculate total credits across all departments.
- Calculate total student enrollment across all departments.
- Search for a course using its course code.
- Search for courses using the instructor's name.
- Input validation for letters, numbers, and alphanumeric values.
- Menu-driven interface.

## Structure Design

The project uses the following structures:

### Contact Structure
Stores:
- Phone number
- Email address

### Address Structure
Stores:
- Street
- City
- State
- Postal code

### Course Structure
Stores:
- Course code
- Course title
- Instructor name
- Credits
- Enrollment

### Department Structure
Stores:
- Department name
- Department code
- Courses
- Course count

### University Structure
Stores:
- University name
- Contact information
- Address information
- Departments
- Department count

The Course structure is nested inside the Department structure, and the Department structure is nested inside the University structure.

## Sample Data

The program contains the following sample departments and courses:

| Department | Course Code | Course Title | Credits | Enrollment | Instructor |
|---|---|---|---:|---:|---|
| Computer Science | CS101 | C Programming | 4 | 60 | Dr Rao |
| Computer Science | CS102 | Data Structures | 3 | 50 | Dr Kumar |
| Electronics | EC101 | Basic Electronics | 3 | 45 | Dr Sharma |
| Electronics | EC102 | Digital Circuits | 4 | 40 | Dr Rao |

## Total Credits and Enrollment

Total Credits:

4 + 3 + 3 + 4 = 14

Total Enrollment:

60 + 50 + 45 + 40 = 195

**Total Credits: 14**

**Total Enrollment: 195**

## Technologies Used

- Programming Language: C
- Compiler: GCC
- Version Control: Git
- Repository Hosting: GitHub

## How to Compile

Compile the program using GCC:

```bash
gcc main.c -o university
```

## How to Run

### Windows

```bash
university.exe
```

### Linux / macOS

```bash
./university
```

## Sample Input and Output

### Main Menu

```text
===== UNIVERSITY MENU =====
1. Display University Details
2. Display Departments and Courses
3. Calculate Total Credits and Enrollment
4. Search Course by Code
5. Search Course by Instructor
0. Exit

Enter choice: 3

Total Credits: 14
Total Enrollment: 195
```

### Search Course by Code

```text
Enter choice: 4
Enter course code: CS101

Course Found!
Title: C Programming
Instructor: Dr Rao
Credits: 4
Enrollment: 60
```

### Search Course by Instructor

```text
Enter choice: 5
Enter instructor name: Dr Rao

Course Found!
Code: CS101
Title: C Programming
Credits: 4
Enrollment: 60

Course Found!
Code: EC102
Title: Digital Circuits
Credits: 4
Enrollment: 40
```

### Exit

```text
Enter choice: 0
Exiting program.
```

## Conclusion

This project demonstrates the practical implementation of nested structures in C. It provides an organized way to manage university, department, and course information. It also demonstrates aggregation and searching operations using a menu-driven interface.

The project helps in understanding structure nesting, data organization, loops, functions, string handling, and basic input validation in C.
