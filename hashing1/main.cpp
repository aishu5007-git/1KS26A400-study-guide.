#include <stdio.h>
#define SIZE 10
struct Employee
{
int id;
char name[30];
float salary;
};
struct Employee ht[SIZE];
int occupied[SIZE] = {0};
int hash(int key)
{
return key % SIZE;
}
void insert()
{
int id, index, i;
printf("Enter Employee ID: ");
scanf("%d", &id);
index = hash(id);
for(i = 0; i < SIZE; i++)
{
if(occupied[index] == 0)
{
ht[index].id = id;
printf("Enter Employee Name: ");
scanf("%s", ht[index].name);
printf("Enter Salary: ");
scanf("%f", &ht[index].salary);
occupied[index] = 1;
printf("Employee inserted successfully at index %d\n", index);
return;
}
index = (index + 1) % SIZE;
}
printf("Hash table is full!\n");
}
void search()
{
int id, index, i;
printf("Enter Employee ID to search: ");
scanf("%d", &id);
index = hash(id);
for(i = 0; i < SIZE; i++)
{
if(occupied[index] == 0)
{
printf("Employee not found!\n");
return;
}
if(ht[index].id == id)
{
printf("\nEmployee Found!\n");
printf("Employee ID: %d\n", ht[index].id);
printf("Name: %s\n", ht[index].name);
printf("Salary: %.2f\n", ht[index].salary);
printf("Hash Table Index: %d\n", index);
return;
}
index = (index + 1) % SIZE;
}
printf("Employee not found!\n");
}
void display()
{
int i;
printf("\nHash Table Contents\n");
printf("\nIndex\tEmployee ID\tName\tSalary\n");
for(i = 0; i < SIZE; i++)
{
if(occupied[i] == 1)
{
printf("%d\t%d\t\t%s\t%.2f\n",
i, ht[i].id, ht[i].name, ht[i].salary);
}
else
{
printf("%d\tEmpty\n", i);
}
}
}
int main()
{
int ch;
while(1)
{
printf("\n--- Employee Record Management ---\n");
printf("1. Insert Employee\n");
printf("2. Search Employee\n");
printf("3. Display Hash Table\n");
printf("4. Exit\n");
printf("Enter your choice: ");
scanf("%d", &ch);
switch(ch)
{
case 1:
insert();
break;
case 2:
search();
break;
case 3:
display();
break;
case 4:
return 0;
default:
printf("Invalid choice!\n");
}
}
return 0;
}
