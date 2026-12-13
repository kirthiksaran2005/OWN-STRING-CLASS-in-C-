# Implement Your Own String Class in C++

## Project Description

- Created a user-defined `String` class in C++ using dynamically allocated character arrays.
- Implemented string operations without using the standard `std::string` class or built-in string functions.
- Used constructors, destructors, copy constructors, friend functions and operator overloading.
- The program takes two strings (`s1` and `s2`) from the user and performs different string operations at runtime.

## Features

### 1. Constructors and Destructor

- **Default Constructor:** Creates an empty string.
- **Parameterized Constructor:** Creates a string using the given character array.
- **Copy Constructor:** Creates a new object by copying an existing object.
- **Destructor:** Releases the dynamically allocated memory.

### 2. Operator Overloading

Implemented the following operators:

- `=` – Copies one String object into another.
- `+` – Joins two strings.
- `[]` – Accesses a character using its index.
- `<<` – Displays the string using `cout`.
- `>>` – Reads a string using `cin`.
- `==` – Checks whether two strings are equal.
- `!=` – Checks whether two strings are different.
- `>` – Checks whether the first string is greater.
- `<` – Checks whether the first string is smaller.
- `>=` – Checks whether the first string is greater than or equal.
- `<=` – Checks whether the first string is smaller than or equal.

### 3. Friend String Functions

Implemented the following functions with the `my_` prefix:

| Function | Description |
|---|---|
| `my_strcpy()` | Copies one string into another. |
| `my_strncpy()` | Copies a specified number of characters. |
| `my_strcmp()` | Compares two complete strings. |
| `my_strncmp()` | Compares a specified number of characters. |
| `my_strcat()` | Joins two strings. |
| `my_strncat()` | Joins a specified number of characters. |
| `my_strrev()` | Reverses the string. |
| `my_strupr()` | Converts lowercase letters into uppercase. |
| `my_strlwr()` | Converts uppercase letters into lowercase. |
| `my_strchr()` | Finds the first occurrence of a character. |
| `my_strrchr()` | Finds the last occurrence of a character. |
| `my_strstr()` | Finds a substring inside another string. |
| `my_strlen()` | Finds the length of the string. |

### 4. Runtime Execution

- Demonstrates default, parameterized and copy constructors.
- Demonstrates assignment using the assignment operator.
- Takes two strings (`s1` and `s2`) as input from the user.
- Performs concatenation and character access.
- Checks all comparison operators.
- Executes all 13 friend string functions.
- Displays the results of each operation.

## Concepts Used

- Classes and Objects
- Constructors and Destructors
- Copy Constructor
- Dynamic Memory Allocation (`new` and `delete[]`)
- Deep Copying
- Friend Functions
- Operator Overloading
- Character Arrays
- Loops and Conditional Statements

## Learning Outcome

- Understood how strings are stored and handled internally.
- Learned how to allocate and release memory dynamically.
- Practiced operator overloading and friend functions.
- Understood the difference between shallow copying and deep copying.
- Implemented common string operations without relying on built-in string functions.

## Language Used

- C++
