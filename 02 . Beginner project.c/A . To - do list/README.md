# To-Do List Application in C

A console-based To-Do List application that lets users manage tasks and their deadlines through a simple menu.

## Features
- Add a task with a deadline (DD MM YYYY)
- Delete a task by its number
- Display all tasks with deadlines in DD-MM-YYYY format
- Validate dates, including leap years
- Handle empty lists and invalid input

## Concepts Used
- Arrays (parallel arrays for tasks and dates)
- Functions
- String handling
- Loops and switch-case
- Input validation

## How to Run
    gcc todo_list.c -o todo
    ./todo

## Limitations
- Stores up to 100 tasks
- Tasks are not saved after the program exits

## Future Improvements
- Save tasks to a file
- Edit existing tasks
- Mark tasks as completed
- Sort tasks by deadline
