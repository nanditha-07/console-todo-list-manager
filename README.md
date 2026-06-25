# 📝 To-Do List Manager in C

A console-based **To-Do List Manager** developed in **C** that helps users organize daily tasks efficiently. The application supports task creation, editing, deletion, completion tracking, and persistent storage using file handling.

---

## ✨ Features

- ➕ Add new tasks
- 📋 View all tasks
- ✏️ Edit existing tasks
- 🗑 Delete tasks
- ✅ Mark tasks as completed
- 💾 Automatic file saving
- 📂 Load saved tasks on startup
- 📊 Display total, completed, and pending tasks
- 🖥 Clean and user-friendly terminal interface

---

## 🛠 Technologies Used

- **Language:** C
- **Compiler:** GCC
- **IDE:** Visual Studio Code
- **Version Control:** Git & GitHub

---

## 📚 Concepts Implemented

- Structures
- Arrays of Structures
- Structure Pointers
- Functions
- File Handling
- String Manipulation
- CRUD Operations
- Input Validation
- Modular Programming

---

## 📂 Project Structure

```
todo-list-manager-c
│
├── todo.c
├── README.md
├── .gitignore
└── Screenshots
    ├── menu.jpg
    ├── add-task.jpg
    └── view-task.jpg
```

---

## 🚀 How to Run

### Compile

```bash
gcc todo.c -o todo
```

### Run

```bash
./todo.exe
```

---

# 📸 Screenshots

## 🏠 Main Menu

![Main Menu](Screenshots/menu.jpg)

---

## ➕ Adding a Task

![Add Task](Screenshots/add-task.jpg)

---

## 📋 Viewing Tasks

![View Tasks](Screenshots/view-task.jpg)

---

## 💾 File Format

Tasks are stored in a text file (`tasks.txt`) in the following format:

```text
Learn Data Structures,1
Complete Mini Project,0
Practice C Programming,1
```

where

- **1** → Completed
- **0** → Pending

---

## 💡 Challenges Faced

During development, I encountered and resolved several practical programming challenges:

- Handling multi-word task names using `fgets()`
- Removing the newline character using `strcspn()`
- Parsing file data using `strtok()`
- Converting strings to integers using `atoi()`
- Managing persistent storage with file handling
- Maintaining accurate task count after deletion

---

## 🔮 Future Improvements

- 🔍 Search Tasks
- ⭐ Task Priority Levels
- 📅 Due Dates
- 🎨 Graphical User Interface (GUI)
- 🗃 Database Integration

---

## 🤝 Contributors

- **Nanditha** – Project Design, Development, File Handling & Documentation
- **Shreyas** – Testing, Feature Suggestions & Development

---
⭐ If you found this project interesting, feel free to star the repository!
