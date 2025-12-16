# student_records_management_system-c-programming-
A menu-driven Student Record Management System in C using structures and CRUD operations.
# Student Record Management System (C Language)

## Project Description
This project is a **Student Record Management System** developed using the **C programming language**.  
It allows the user to **add, view, search, update, and delete student records** using a menu-driven approach.

The project is mainly designed for **Diploma / Beginner level students** to understand:
- Structures in C
- Functions
- Arrays of structures
- CRUD operations
- Menu-driven programs

---

## 🛠️ Features
- Add student records
- Display all student records
- Find a student by roll number
- Update existing student records
- Delete student records
- Menu-driven interface

---

## 🧾 Data Structure Used
```c
struct student
{
    int rollno;
    char name[20];
    int cid;
    char dept[20];
    float marks;
};
