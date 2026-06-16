# Library Management System (C++)

A console-based Library Management System developed in Modern C++ as part of my journey through **Programming: Principles and Practice Using C++** by Bjarne Stroustrup.

This project demonstrates object-oriented design by modelling the core components of a library: **Books**, **Patrons**, **Transactions**, and a **Library** that manages them.

The focus of this project is clean class design, encapsulation, validation, operator overloading, and interaction between multiple objects.

---

## Features

### Book Management

* Add books to the library
* ISBN validation (`n-n-n-x` format)
* Store title, author, copyright date, and genre
* Check books in and out
* Operator overloading (`==`, `!=`, `<<`)

### Patron Management

* Register library patrons
* Store patron name and library card number
* Track outstanding library fees
* Determine whether a patron owes fees

### Library Management

* Maintain collections of books and patrons
* Verify books and patrons exist before checkout
* Prevent checkout if a patron has outstanding fees
* Record every successful checkout as a transaction
* Display patrons with unpaid fees

### Transactions

Each transaction stores:

* Book
* Patron
* Date of checkout

---

## Project Structure

```text
LibraryManagementSystem/
│
├── include/
│   ├── Book.h
│   ├── Patron.h
│   ├── Library.h
│   └── Date.h
│
├── src/
│   ├── Book.cpp
│   ├── Patron.cpp
│   ├── Library.cpp
│   ├── Date.cpp
│   └── main.cpp
│
└── README.md
```

---

## Class Design

### Book

Represents a book in the library.

Stores:

* ISBN
* Title
* Author
* Copyright Date
* Genre
* Checked-out status

Responsibilities:

* Validate ISBN
* Manage check-in/check-out state
* Provide read-only access to book information

---

### Patron

Represents a registered library member.

Stores:

* Name
* Library card number
* Outstanding fees

Responsibilities:

* Manage fee status
* Provide patron information

---

### Transaction

Represents a successful checkout.

Stores:

* Book
* Patron
* Date

---

### Library

Acts as the central manager of the system.

Responsibilities:

* Store books
* Store patrons
* Check out books
* Record transactions
* Validate operations before checkout

---

## Concepts Practiced

* Object-Oriented Programming (OOP)
* Class Design
* Encapsulation
* Constructors & Initializer Lists
* Operator Overloading
* Exception Handling
* Enumerations (`enum class`)
* STL (`std::vector`, `std::string`)
* Data Validation
* Separation of Responsibilities
* Composition

---

## Example Workflow

```text
Create Library

↓

Add Books

↓

Register Patrons

↓

Check Book Availability

↓

Verify Patron Fees

↓

Record Transaction

↓

Update Book Status
```

---

## Future Improvements

* Interactive menu-driven interface
* Search books by ISBN or title
* Return book functionality
* File storage for persistent data
* Transaction history viewer
* Duplicate ISBN detection
* Unit testing
* Fine calculation based on return date

---

## Technologies Used

* C++17
* Standard Template Library (STL)
* VIM
---

## Learning Outcomes

Through this project I gained practical experience with:

* Designing reusable C++ classes
* Building relationships between objects
* Maintaining class invariants
* Applying operator overloading
* Using vectors to manage collections
* Implementing validation and exception handling
* Separating business logic from user interaction

---

## Acknowledgements

This project was developed while studying **Programming: Principles and Practice Using C++ (2nd Edition)** by **Bjarne Stroustrup**.

The implementation is based on the concepts and exercises from Chapter 9, with additional improvements and extensions for learning purposes.

---

## Author

**Paras Mahajan**
