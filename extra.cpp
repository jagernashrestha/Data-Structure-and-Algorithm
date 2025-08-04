//implementation of stack using linkedlist
#include <iostream>
//#include <stdlib.h>
using namespace std;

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
cout<<"Enter the data:";
cin>>data;
if(ptr == NULL)
{
cout<<"linked list overflow";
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
cout<<"Item pushed";
}
void pop()
{
struct node *temp;
if (start == NULL)
{
cout<<"Underflow";
}
else
{
temp = start;
start = start->next;
cout<<"\n the deleted element is:"<<temp->info;
free(temp);
cout<<"\n Item popped";
}
}
void display()
{
int i;
struct node *ptr;
ptr=start;
if(ptr == NULL)
{
cout<<"Stack is empty\n";
}
else
{
cout<<"Printing Stack elements \n";
while(ptr!=NULL)
{
cout<<ptr->info;
ptr = ptr->next;

}
}
}
void main ()
{
int choice;
cout<<"\n*********Stack operations using linked list*********\n";
cout<<"\n----------------------------------------------\n";
cout<<"\n\nChose one from the below options...\n";
cout<<"\n1.Push\n2.Pop\n3.display\n";
while(1)
{
cout<<"\n Enter your choice :";
cin>>choice;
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
cout<<"Please Enter valid choice ";
}
};
}
}

apologize
apologize