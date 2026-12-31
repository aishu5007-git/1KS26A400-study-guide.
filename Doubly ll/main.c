
#include <stdio.h>
#include <stdlib.h>

struct node
{
    char ssn[20], name[50], dept[30], designation[40], phno[20];
    float sal;
    struct node *prev, *next;
};

struct node *head = NULL;

struct node* getnode()
{
    struct node *newnode;

    newnode = (struct node*)malloc(sizeof(struct node));

    if(newnode == NULL)
    {
        printf("Memory allocation failed");
        exit(0);
    }

    printf("\nEnter SSN: ");
    scanf(" %[^\n]", newnode->ssn);

    printf("Enter Name: ");
    scanf(" %[^\n]", newnode->name);

    printf("Enter Department: ");
    scanf(" %[^\n]", newnode->dept);

    printf("Enter Designation: ");
    scanf(" %[^\n]", newnode->designation);

    printf("Enter Salary: ");
    scanf("%f", &newnode->sal);

    printf("Enter Phone Number: ");
    scanf(" %[^\n]", newnode->phno);

    newnode->prev = NULL;
    newnode->next = NULL;

    return newnode;
}

void insertEnd()
{
    struct node *newnode, *temp;

    newnode = getnode();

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
        newnode->prev = temp;
    }

    printf("\nEmployee inserted at end");
}

void insertFront()
{
    struct node *newnode;

    newnode = getnode();

    if(head == NULL)
    {
        head = newnode;
    }
    else
    {
        newnode->next = head;
        head->prev = newnode;
        head = newnode;
    }

    printf("\nEmployee inserted at front");
}

void deleteEnd()
{
    struct node *temp;

    if(head == NULL)
    {
        printf("\nList is empty");
    }
    else
    {
        temp = head;

        if(head->next == NULL)
        {
            head = NULL;
        }
        else
        {
            while(temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->prev->next = NULL;
        }

        free(temp);
        printf("\nEmployee deleted from end");
    }
}

void deleteFront()
{
    struct node *temp;

    if(head == NULL)
    {
        printf("\nList is empty");
    }
    else
    {
        temp = head;
        head = head->next;

        if(head != NULL)
        {
            head->prev = NULL;
        }

        free(temp);
        printf("\nEmployee deleted from front");
    }
}

void display()
{
    struct node *temp;
    int count = 0;

    if(head == NULL)
    {
        printf("\nList is empty");
    }
    else
    {
        temp = head;

        printf("\nEmployee Details:\n");

        while(temp != NULL)
        {
            printf("\nSSN         : %s", temp->ssn);
            printf("\nName        : %s", temp->name);
            printf("\nDepartment  : %s", temp->dept);
            printf("\nDesignation : %s", temp->designation);
            printf("\nSalary      : %.2f", temp->sal);
            printf("\nPhone Number: %s\n", temp->phno);

            count++;
            temp = temp->next;
        }

        printf("\nTotal Number of Employees = %d", count);
    }
}

void deque()
{
    int ch;

    while(1)
    {
        printf("\n\nDOUBLE ENDED QUEUE");
        printf("\n1. Insert at Front");
        printf("\n2. Insert at Rear");
        printf("\n3. Delete at Front");
        printf("\n4. Delete at Rear");
        printf("\n5. Display");
        printf("\n6. Exit Deque");
        printf("\nEnter your choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1: insertFront();
                    break;

            case 2: insertEnd();
                    break;

            case 3: deleteFront();
                    break;

            case 4: deleteEnd();
                    break;

            case 5: display();
                    break;

            case 6: return;

            default: printf("\nInvalid choice");
        }
    }
}

int main()
{
    int ch, n, i;

    while(1)
    {
        printf("\n\nDOUBLY LINKED LIST - EMPLOYEE DATA");
        printf("\n1. Create DLL");
        printf("\n2. Display and Count");
        printf("\n3. Insert at End");
        printf("\n4. Delete at End");
        printf("\n5. Insert at Front");
        printf("\n6. Delete at Front");
        printf("\n7. Demonstrate Deque");
        printf("\n8. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1:
                printf("\nEnter number of employees: ");
                scanf("%d", &n);

                for(i = 0; i < n; i++)
                {
                    insertEnd();
                }
                break;

            case 2:
                display();
                break;

            case 3:
                insertEnd();
                break;

            case 4:
                deleteEnd();
                break;

            case 5:
                insertFront();
                break;

            case 6:
                deleteFront();
                break;

            case 7:
                deque();
                break;

            case 8:
                exit(0);

            default:
                printf("\nInvalid choice");
        }
    }

    return 0;
}

