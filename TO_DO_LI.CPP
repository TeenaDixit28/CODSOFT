#include <iostream.h>
#include <conio.h>
#include <string.h>

#define MAX_TASKS 50
#define MAX_LENGTH 100

char tasks[MAX_TASKS][MAX_LENGTH]; 
int taskCount = 0;

void addTask() {
    if (taskCount >= MAX_TASKS) {
        cout << "Task list is full!\n";
        return;
    }
    cout << "Enter a new task: ";
    cin.ignore(); 
    cin.getline(tasks[taskCount], MAX_LENGTH);
    taskCount++;
    cout << "Task added successfully!\n";
}

void viewTasks() {
    if (taskCount == 0) {
        cout << "No tasks available!\n";
        return;
    }
    cout << "\n--- To-Do List ---\n";
    for (int i = 0; i < taskCount; i++) {
        cout << i + 1 << ". " << tasks[i] << "\n";
    }
}

void deleteTask() {
    if (taskCount == 0) {
        cout << "No tasks to delete!\n";
        return;
    }
    viewTasks();
    int index;
    cout << "Enter task number to delete: ";
    cin >> index;

    if (index < 1 || index > taskCount) {
        cout << "Invalid task number!\n";
    } else {
        for (int i = index - 1; i < taskCount - 1; i++) {
            strcpy(tasks[i], tasks[i + 1]); 
        }
        taskCount--;
        cout << "Task deleted successfully!\n";
    }
}

int main() {
    clrscr();
    int choice;

    do {
        cout << "\n====== TO-DO LIST MENU ======\n";
        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Delete Task\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addTask(); break;
            case 2: viewTasks(); break;
            case 3: deleteTask(); break;
            case 4: cout << "Exiting... Goodbye!\n"; break;
            default: cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 4);

    getch();
    return 0;
}