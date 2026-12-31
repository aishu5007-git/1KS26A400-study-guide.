#include <stdio.h>
#define MAX 5
int queue[MAX];
int front=-1;
int rear=-1;
void addJob()
{
    int job;
    if(rear==MAX-1)
    {
        printf("\n Queue Overflow! Printer queue is full.\n");
        return;
    }
    printf("Enter Print Job ID:");
    scanf("%d",&job);
    if(front==-1)
        front=0;
    rear++;
    queue[rear]=job;
    printf("Print job %d added to the queue.\n",job);
}
void processJob()
{
    if(front==-1 || front>rear)
    {
        printf("\n Queue Underflow! No print jobs waiting.\n");
        return;
    }
    printf("\n Print job %d is processed.\n",queue[front]);
    front++;
    if(front>rear)
    {
        front=-1;
        rear=-1;
    }
}
void display()
{
    int i;
    if(front==-1)
    {
        printf("\n printer queue is empty.\n");
        return;
    }
    printf("\n pending print jobs:\n");
    for(i=front;i<=rear;i++)
    {
        printf("%d",queue[i]);
    }
    printf("\n");
}
void countJobs()
{
    if(front==-1)
    {
        printf("\n Number of print jobs waiting:0\n");
    }
    else
    {
        printf("\n Number of print jobs waiting:%d\n",rear-front+1);
    }
}
int main()
{
    int choice;
    do
    {
        printf("\n ===== PRINTER QUEUE =====\n");
        printf("1.Add print job\n");
        printf("2.Process print job\n");
        printf("3.Display pending print jobs\n");
        printf("4.Display Number of waiting jobs\n");
        printf("5.Exit\n");
        printf("Enter your choice:");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:addJob();
            break;
            case 2:processJob();
            break;
            case 3:display();
            break;
            case 4:countJobs();
            break;
            case 5:printf("\n Exiting program...\n");
            break;
            default:printf("\n Invalid choice!\n");
        }
    }while(choice!=5);
    return 0;
}
