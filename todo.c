#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct Task
{
    char name[100];
    int status;
};
void addtasks(struct Task *tasks);
void viewtasks(struct Task tasks[], int no);
void deletetask(struct Task tasks[], int no);
void completetask();
void savefiles();
void loadfiles();
void edittask();
void tasksummary();
struct Task tasks[100];
int count = 0;
int main()
{
    loadfiles();
    int choice;
    while(1)
    {
        tasksummary();
        printf("  1. Add Task\n");
        printf("  2. View Tasks\n");
        printf("  3. Delete Task\n");
        printf("  4. Mark Task Complete\n");
        printf("  5. Edit Task\n");
        printf("  6. Exit\n");
        printf("-------------------------------------------------------------\n");
        printf("Choose an option : ");
        scanf("%d", &choice);
        switch(choice)
        {
            case 1:
                addtasks(&tasks[count]);
                count++;
                savefiles();
                break;
            case 2:
                viewtasks(tasks, count);
                break;
            case 3:
                deletetask(tasks, count);
                savefiles();
                break;
            case 4:
                completetask();
                savefiles();
                break;
            case 5:
                edittask();
                savefiles();
                break;
            case 6:
                printf("\n");
                printf("=============================================================\n");
                printf("           THANK YOU FOR USING TO-DO LIST MANAGER\n");
                printf("=============================================================\n");
                printf("      Keep Learning. Keep Building. Keep Growing.\n");
                printf("=============================================================\n");
                savefiles();
                return 0;
            default:
                printf("Invalid choice! Please try again.\n");
        }
    }
    return 0;
}
void addtasks(struct Task *task)
{
    printf("\n---------------- ADD NEW TASK ----------------\n");
    printf("Task Name : ");

    while(getchar() != '\n');

    fgets(task->name, 100, stdin);
    task->name[strcspn(task->name, "\n")] = '\0';
    task->status = 0;
    printf("\n-------------------------------------------------------------\n");
    printf(" Task added successfully!\n");
    printf("-------------------------------------------------------------\n");
}
void viewtasks(struct Task tasks[], int no)
{
    if(no > 0)
    {
        printf("\n=============================================================\n");
        printf("                     MY TASKS                               \n");
        printf("=============================================================\n");
        printf("%-5s %-35s %-10s\n","ID","TASK","STATUS");
        printf("-------------------------------------------------------------\n");
        for(int i=0; i<no; i++)
        {
            printf("%-5d %-35s %-10s\n",i + 1,tasks[i].name,tasks[i].status ? "DONE" : "PENDING");
        }
    }
    else
    {
        printf("No tasks to display! Please add some tasks first.\n");
    }
}
void deletetask(struct Task tasks[], int no)
{
    int taskno,i;
    printf("Enter task number to delete: ");
    scanf("%d", &taskno);
    if(taskno > 0 && taskno <= no)
    {
        for(i=taskno-1; i<no-1; i++)
        {
            tasks[i] = tasks[i+1];
        }
        count--;
        printf("\n-------------------------------------------------------------\n");
        printf(" Task deleted successfully!\n");
        printf("-------------------------------------------------------------\n");
    }
    else
    {
        printf("\n=============================================================\n");
        printf(" ERROR!\n");
        printf(" Invalid Task Number.\n");
        printf(" Please enter a valid task ID.\n");
        printf("=============================================================\n");
    }
}
void completetask()
{
    int taskno;
    printf("Enter task number to mark as complete: ");
    scanf("%d", &taskno);
    if(taskno > 0 && taskno <= count)
    {
        tasks[taskno-1].status = 1;
        printf("\n-------------------------------------------------------------\n");
        printf(" Task marked as complete!\n");
        printf("-------------------------------------------------------------\n");
    }
    else
    {
        printf("\n=============================================================\n");
        printf(" ERROR!\n");
        printf(" Invalid Task Number.\n");
        printf(" Please enter a valid task ID.\n");
        printf("=============================================================\n");
    }
}
void savefiles()
{
    FILE *file = fopen("tasks.txt", "w");
    if(file == NULL)
    {
        printf("Error opening file! Tasks not saved.\n");
        return;
    }
    for(int i=0; i<count; i++)
    {
        fprintf(file,"%s,%d\n",tasks[i].name,tasks[i].status);
    }
    fclose(file);
}
void loadfiles()
{
    count =0;
    FILE *file = fopen("tasks.txt", "r");
    if(file == NULL)
    {
        printf("No saved tasks found! Starting with an empty task list.\n");
        return;
    }
    char line[200];
    while(fgets(line, sizeof(line), file))
    {
        char *token = strtok(line, ",");
        if(token != NULL)
        {
            strcpy(tasks[count].name, token);
            token = strtok(NULL, ",");
            if(token != NULL)
            {
                tasks[count].status = atoi(token);
                count++;
            }
        }
    }
    fclose(file);
}
void edittask()
{
    int taskno;
    printf("Enter task number to edit: ");
    scanf("%d", &taskno);
    if(taskno > 0 && taskno <= count)
    {
        printf("\n---------------- EDIT TASK ----------------\n");
        printf("Current Task: %s\n", tasks[taskno-1].name);
        printf("New Task: ");
        while(getchar() != '\n');
        fgets(tasks[taskno-1].name, 100, stdin);
        tasks[taskno-1].name[strcspn(tasks[taskno-1].name, "\n")] = '\0';
        printf("\n-------------------------------------------------------------\n");
        printf(" Task updated successfully!\n");
        printf("-------------------------------------------------------------\n");
    }
    else
    {
        printf("\n=============================================================\n");
        printf(" ERROR!\n");
        printf(" Invalid Task Number.\n");
        printf(" Please enter a valid task ID.\n");
        printf("=============================================================\n");
    }
}
void tasksummary()
{
    int completed = 0;
    int pending = 0;

    for(int i = 0; i < count; i++)
    {
        if(tasks[i].status == 1)
            completed++;
        else
            pending++;
    }

    printf("=============================================================\n");
    printf("                    TO-DO LIST MANAGER\n");
    printf("=============================================================\n");
    printf(" Total Tasks      : %d\n", count);
    printf(" Completed Tasks  : %d\n", completed);
    printf(" Pending Tasks    : %d\n", pending);
    printf("-------------------------------------------------------------\n");
}