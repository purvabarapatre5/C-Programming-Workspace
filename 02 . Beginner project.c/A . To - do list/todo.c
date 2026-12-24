#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

// Maximum number of tasks
#define MAX_TASKS 100
// Maximum length of each task
#define MAX_TASK_LENGTH 100

// Character array to store tasks
char tasks[MAX_TASKS][MAX_TASK_LENGTH];
// Arrays to store the deadline of each task
int days[MAX_TASKS], months[MAX_TASKS], years[MAX_TASKS];
// Counter for the number of tasks
int task_count = 0;

void delete_task(int task_number);
void display_tasks();
void add_task();
bool validate_date(int day, int month, int year);

// ------------------------------------------------------
void userChoice(char *choice) {
    if (strcmp(choice, "1") == 0) {
        add_task();
    } else if (strcmp(choice, "2") == 0) {
        int task_number;
        printf("Enter task number to delete: ");
        scanf("%d", &task_number);
        
        // Clear the newline from previous input
        getchar();
        
        delete_task(task_number);
    } else if (strcmp(choice, "3") == 0) {
        display_tasks();
    } else if (strcmp(choice, "4") == 0) {
        printf("Exiting application. Goodbye!\n");
    } else {
        printf("Invalid choice!\n\n");
    }
}
// ------------------------------------------------------
