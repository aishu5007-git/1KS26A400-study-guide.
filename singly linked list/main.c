#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct student
{
    char usn[20];
    char name[30];
    int age;
    struct student *next;
};

struct student *head = NULL;

// Function to create a node
struct student* create()
{
    struct student *newnode;

    newnode = (struct student*)malloc(sizeof(struct student));

    printf("\nEnter USN: ");
    scanf("%s", newnode->usn);

    printf("Enter Name: ");
    scanf("%s", newnode->name);

    printf("Enter Age: ");
    scanf("%d", &newnode->age);

    newnode->next = NULL;

    return newnode;
}

// Insert at beginning (Front Insertion)
void insert_front()
{
    struct student *newnode;

    newnode = create();

    newnode->next = head;
    head = newnode;

    printf("\nStudent inserted at beginning.");
}

// Display all records and count nodes
void display()
{
    struct student *temp;
    int count = 0;

    if(head == NULL)
    {
        printf("\nList is empty.");
        return;
    }
    temp = head;
    printf("\nStudent Records:\n");

    while(temp != NULL)
    {
        printf("\nUSN  : %s", temp->usn);
        printf("\nName : %s", temp->name);
        printf("\nAge  : %d\n", temp->age);

        count++;
        temp = temp->next;
    }

    printf("\nTotal number of students = %d", count);
}

// Insert at end
void insert_end()
{
    struct student *newnode, *temp;

    newnode = create();

    if(head == NULL)
    {
        head = newnode;
    }
    else
    {
        temp = head;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newnode;
    }

    printf("\nStudent inserted at end.");
}

// Delete at beginning
void delete_front()
{
    struct student *temp;

    if(head == NULL)
    {
        printf("\nList is empty.");
        return;
    }

    temp = head;
    head = head->next;

    printf("\nDeleted student USN: %s", temp->usn);

    free(temp);
}

// Delete at end
void delete_end()
{
    struct student *temp, *prev;

    if(head == NULL)
    {
        printf("\nList is empty.");
        return;
    }

    if(head->next == NULL)
    {
        temp = head;
        head = NULL;
    }
    else
    {
        temp = head;

        while(temp->next != NULL)
        {
            prev = temp;
            temp = temp->next;
        }

        prev->next = NULL;
    }

    printf("\nDeleted student USN: %s", temp->usn);

    free(temp);
}

// Search using USN
void search()
{
    struct student *temp;
    char key[20];

    if(head == NULL)
    {
        printf("\nList is empty.");
        return;
    }

    printf("\nEnter USN to search: ");
    scanf("%s", key);

    temp = head;

    while(temp != NULL)
    {
        if(strcmp(temp->usn, key) == 0)
        {
            printf("\nStudent Record Found!");
            printf("\nUSN  : %s", temp->usn);
            printf("\nName : %s", temp->name);
            printf("\nAge  : %d", temp->age);
            return;
        }

        temp = temp->next;
    }

    printf("\nStudent record not found.");
}

// Main function
int main()
{
    int choice, n, i;

    while(1)
    {
        printf("\n\n----- STUDENT RECORD MENU -----");
        printf("\n1. Create List using Front Insertion");
        printf("\n2. Display and Count");
        printf("\n3. Insert at Beginning");
        printf("\n4. Insert at End");
        printf("\n5. Delete at Beginning");
        printf("\n6. Delete at End");
        printf("\n7. Search using USN");
        printf("\n8. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("\nEnter number of students: ");
                scanf("%d", &n);

                for(i = 0; i < n; i++)
                {
                    printf("\nEnter details of student %d:\n", i+1);
                    insert_front();
                }
                break;

            case 2:
                display();
                break;

            case 3:
                insert_front();
                break;

            case 4:
                insert_end();
                break;

            case 5:
                delete_front();
                break;

            case 6:
                delete_end();
                break;

            case 7:
                search();
                break;

            case 8:
                exit(0);

            default:
                printf("\nInvalid choice.");
        }
    }

    return 0;
}






