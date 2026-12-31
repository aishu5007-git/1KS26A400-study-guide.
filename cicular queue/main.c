#include <stdio.h>
#define MAX 5
int queue[MAX];
int front=-1,rear=-1;
void insert()
{
    int value;
    if((rear+1)%MAX==front)
    {
        printf("\nCircular queue overflow!\n");
        return;
    }
    printf("Enter the element:");
    scanf("%d",&value);
    if(front==-1)
        front=rear=0;
    else
        rear=(rear+1)%MAX;
    queue[rear]=value;
    printf("Element inserted successfully.\n");
}
void delete()
{
    int value;
    if(front==-1)
    {
        printf("\n Circular queue underflow!\n");
        return;
    }
    value=queue[front];
    printf("Deleted element=%d\n",value);
    if(front==rear)
        front=rear=-1;
    else
        front=(front+1)%MAX;

}
void display()
{
    int i;
    if(front==-1)
    {
        printf("\n circular queue is empty.\n");
        return;
    }
    printf("\n circular queue elements are:\n");
    i=front;
    while(1)
    {
        printf("%d",queue[i]);
        if(i==rear)
            break;
        i=(i+1)%MAX;
    }
    printf("\n");
}
int main()
{
    int choice;
    while(1)
    {
        printf("\n --- CIRCULAR QUEUE MENU ---\n");
        printf("1.Insert an element\n");
        printf("2.Delete an element\n");
        printf("3.Display an element\n");
        printf("4.Demonstrate overflow\n");
        printf("5.Demonstrate underflow\n");
        printf("6.Exit\n");
        printf("Enter your choice:");
        scanf("%d",&choice);
        switch(choice)
        {

        case 1:
            insert();
            break;

        case 2:
            delete();
            break;

        case 3:
            display();
            break;

        case 4:
            if((rear+1)%MAX==front)
                printf("overflow condition exits.\n");
            else
                printf("Queue is not full.insert elements to fill it.\n");
            break;

        case 5:
            if (front==-1)
                printf("overflow condition exits.\n");
            else
                printf("Queue is not empty.delete all elements to empty it.\n");
            break;

        case 6:
            return 0;

        default:
            printf("invalid choice!\n");

        }
    }
    return 0;
}
