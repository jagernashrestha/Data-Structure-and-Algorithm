//IMPLEMENTATION OF QUEUE USING LINKLIST
#include <iostream>
//#include <conio.h>
//#include <stdlib.h>
using namespace std;

struct node
{
    int info;
    struct node *next;
};
struct node *front;
struct node *rear, *ptr, *newnode;
void enqueue()
{
    int item;
    cout << "ENTER THE ITEM:";
    cin >> item;
    ptr = (struct node *)malloc(sizeof(struct node));
    newnode = ptr;
    newnode->info = item;
    if (ptr == NULL)
    {
        cout << "\n **************OVERFLOW CONDITION**************\n";
    }
    else if (front == NULL)
    {
        front = newnode;
        rear = newnode;
       newnode->next = NULL;
        front->next = NULL;
        rear->next = NULL;
    }
    else
    {
        rear->next = newnode;
       rear = newnode;
        rear->next = NULL;
    }
}
void dequeue()
{
    struct node *temp;
    if (front == NULL)
     {
        cout << "\n*********UNDERFLOW CONDITION************\n";
    }
    else
    {
        temp = front;
        front = front->next;
        cout << "THE DELETED ITEM IS:" << temp->info;
        free(temp);
        temp = NULL;
    }
}
void display()
{
    // struct  node *ptr;
    ptr = front;
    if (front = NULL)
    {
        cout << "LIST IS EMPTY";
    }
    else
    {
        cout << "\n QUEUE ELEMENTS ARE:" << endl;
    }

    while (ptr != NULL)

    {
        cout << " " << ptr->info;
        ptr = ptr->next;
    }
}
int main()
{
    int choice;
    cout << "IMPLEMENTATION OF QUEUE USING LINKLIST";
    cout << endl;
get:
    cout << endl
         << "1.ENQUEUE" << endl
         << "2.DEQUEUE:" << endl
         << "3.DISPLAY:" << endl;
    cout << "ENTER  YOUR CHOICE:" << endl;
    cin >> choice;
    switch (choice)
    {
    case 1:
        enqueue();
        goto get;
        break;
    case 2:
        dequeue();
        goto get;
        break;
    case 3:
        display();
        goto get;
        break;
    default:
        cout << "INVALID.INPUT!!" << endl;
        exit(0);
        break;
    }
    return 0;
}