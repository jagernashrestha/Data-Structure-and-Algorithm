//WRITE A PROGRAM IN C TO IMPLEMENT STACK USINGLINKED LIST
#include <stdio.h>
//#include <stdlib.h>
struct node
{
int info;
struct node *next;
};
struct node *start,*newnode;
void push ()
{
int data;
struct node *ptr = (struct node*)malloc(sizeof(struct node));
newnode=ptr;
printf("Enter the data:");
scanf("%d",&data);
if(ptr == NULL)
{
printf("linked list overflow");
}
else if(start==NULL)
{

newnode->info = data;
newnode-> next = NULL;
start=newnode;
}
else{

newnode->info= data;
newnode->next = start;
start=newnode;
}
printf("Item pushed");
}
void pop()
{
struct node *temp;
if (start == NULL)
{
printf("Underflow");
}
else
{
temp = start;
start = start->next;
printf("\n the deleted element is:%d",temp->info);
free(temp);
printf("\n Item popped");
}
}
void display()
{
int i;
struct node *ptr;
ptr=start;
if(ptr == NULL)
{
printf("Stack is empty\n");
}
else
{
printf("Printing Stack elements \n");
while(ptr!=NULL)
{
printf("%d\n",ptr->info);
ptr = ptr->next;

}
}
}
void main ()
{
int choice;
printf("\n*********Stack operations using linked list*********\n");
printf("\n----------------------------------------------\n");
printf("\n\nChose one from the below options...\n");
printf("\n1.Push\n2.Pop\n3.display\n");
while(1)
{
printf("\n Enter your choice :");
scanf("%d",&choice);
switch(choice)
{
case 1:
{
push();
break;
}
case 2:
{
pop();
break;
}
case 3:
{
display();
break;
}
default:
{
printf("Please Enter valid choice ");
}
};
}
}