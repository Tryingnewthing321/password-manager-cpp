# Password Manager (C++)

A simple **command-line password manager** built using C++.
This program allows users to store, view, and search passwords securely using basic encryption and file handling.

---

## Features

* Add new website credentials
* View stored passwords
* Search passwords by website
* Passwords stored in an encrypted format
* Simple menu-driven interface

---

## Technologies Used

* C++
* File Handling (`fstream`)
* Basic Encryption (Caesar-style shift)
* GNU g++ Compiler

---

## Project Structure

```
password-manager-cpp
│
├── main.cpp
└── README.md
```

---

## How It Works

Passwords are stored in a text file called:

```
passwords.txt
```

The program encrypts passwords before saving them and decrypts them when displaying.

Example stored data:

```
gmail john jgnnq
github dev abc123
```

*(The stored password is encrypted for basic security.)*

---

## Compile

```
g++ main.cpp -o password_manager
```

---

## Run

```
./password_manager
```

---

## Example Menu

```
===== Password Manager =====
1. Add Password
2. View Passwords
3. Search Password
4. Exit
```

---

## Future Improvements

* Add stronger encryption
* Master password authentication
* Update and delete credentials
* Support passwords with spaces
* Export data securely

---

## Author

Ananthakrishnan H
