# cpp-user-manager
A robust, menu-driven User Management System built in C++ using OOPs concepts and STL vectors, with plans to scale into a Full-Stack Node.js &amp; PostgreSQL application

# User Management System

A fully functional, interactive, and menu-driven **User Management System** built in C++. This project serves as **Phase 1** of a larger full-stack application, focusing heavily on core programming logic, Object-Oriented Programming (OOP) principles, and efficient data handling.

## 🚀 Features (Phase 1)
- **User Registration:** Securely creates new user profiles.
- **User Login:** Validates credentials dynamically.
- **Show User List:** Displays all registered usernames.
- **Search User:** Implements sequential search to find specific profiles.
- **Delete User:** Removes user data dynamically using memory iterators.

---

## 🧠 Core Engineering Concepts Covered

- **Object-Oriented Programming (OOP):** Modeled real-world entities using `class user` and `class UserManager`.
- **Encapsulation:** Secured sensitive data members (`username`, `password`) by marking them `private` to restrict unauthorized access.
- **Constructors & Getters:** Initialized user objects instantly using Parameterized Constructors and safely retrieved data using Getter functions like `getusername()`.
- **C++ STL Vectors:** Employed `std::vector<user>` for dynamic memory management, allowing the system to scale and store user accounts dynamically at runtime.
- **Linear Search Algorithm:** Implemented a sequential search mechanism in `searchUser` and `deleteUser` to locate specific users.
- **Vector Erase & Iterators:** Utilized `users.erase(users.begin() + i)` to dynamically calculate memory offsets and remove objects safely from the system.

---

## 🛠️ Tech Stack Used
- **Language:** C++ (C++11 or higher)
- **Environment:** Local Memory (RAM-based data persistence)
- **Version Control:** Git & GitHub

---

## 🔮 Future Roadmap (Phase 2 & Beyond)
This project is built with scalability in mind. The next phases of development will include:
1. **Database Integration:** Moving away from volatile RAM storage to permanent storage using **PostgreSQL**.
2. **Backend Server:** Rebuilding the core business logic as a REST API using **Node.js** and **Express.js**.
3. **Security Enhancements:** Introducing password hashing using `bcrypt` before storing credentials in the database.
