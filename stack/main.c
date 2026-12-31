#include <stdio.h>
#include <stdlib.h>
#define max 5
void push(),pop(),display(),overflow_underflow(),palindrome();
int stack[max],top=-1;
void main()
{
    int ch;

    printf("\nStack Operations\n");
    for(;;)
    {

        printf("\n 1.Push\n 2.pop\n 3.Stack to check palindrome\n 4. Overflow_Underflow\n 5.Display\n 6:Exit\n");
        printf("\n Enter your choice:");
        scanf("%d",&ch);
        switch(ch)
    {

        case 1:push();
        break;
        case 2:pop();
        break;
        case 3:palindrome();
        break;
        case 4:overflow_underflow();
        break;
        case 5:display();
        break;
        case 6:exit(0);

    }
    }
}
void push()
{

    int ele;
    if(top==max-1)
        printf("\nstack overflow\n");
    else{
        printf("\nEnter element to push:");
        scanf("%d",&ele);
        stack[++top]=ele;

    }
}
void pop()
{

    int num;
    if(top==-1)
        printf("\nUnderflow\n");
    else{
        num=stack[top--];
        printf("\nPoped element::%d\n",num);

    }
}
void overflow_underflow()
{

    if(top==max-1)
        printf("\nStack full\n");
    if(top==-1)
        printf("\nStack underflow\n");

}
void display()
{

    int i;
    if(top==-1)
        printf("\nStack is empty\n");
    else
    {

        printf("\n Elements on stack are::\n");
        for(i=top;i>=0;i--)
            printf("%d\n",stack[i]);

    }
}
void palindrome()
{

    int n,i=1,no,rev=0,rem,num;
    top=-1;
    printf("\nEnter the snumber to check palindrome::");
    scanf("%d",&n);
    num=n;
    while(n!=0)
    {

        rem=n%10;
        stack[++top]=rem;
        n=n/10;

    }
    while(top!=-1)
    {
        no=stack[top--];
        rev=no*i+rev;
        i=i*10;
    }

        if(num==rev)
            printf("\nNumber %d is palindrome\n",num);
        else
            printf("\nNumber %d is not palindrome\n",num);
    }
