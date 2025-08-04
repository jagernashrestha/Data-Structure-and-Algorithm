#include <stdio.h>
#include <conio.h>
#define size 5
int queue [size];


int front =-1;
int rear =-1;
void enqueue()
{

    int item;
    printf ("\n ENTER THE DATA:");
    scanf("%d", item);

    if (rear== size-1)

               {

                printf("\noverflow....");

               }
    else if (front == -1)
     {
               front =0;
               rear=0;
                 queue[rear]= item;

     }          
    else 
      {
        rear = rear + 1;
        queue[rear]= item;
      }         
               }
void dequeue ()
{
int delitem;

         if (front ==-1)
             {
                  printf("\nunderflow...");
             }
             else if (front==rear)
            {
               delitem=queue [front];
            printf("the deleted item is::::%d",delitem);
            front = -1;
             rear =-1;
            }

else
{
delitem=queue [front];
printf("the deleted item is::::%d",delitem);
front =front+1;
}
}
void display ()

{

int i;
    if (front==-1)
    {
        printf("queue is empty....");

    }

     else
     {
     for (i=front; i<= rear; i++)
     {
    printf("%d,", queue [i]);
     }

     }
     
}
void main ()
{
  
  int choice;
  a:
  printf("\n PRESS 1. ENQUEUE OPERATION");

  printf("\n PRESS 2. ENQUEUE OPERATION");
  printf("\n PRESS 3. ENQUEUE OPERATION");

    
    printf("\nenter your choice of operation:");
     scanf("%d",&choice);
    

     switch (choice )
    {
      case 1:
     enqueue();
     goto a;
      break;
    
     case 2:
     dequeue();
     goto a;
     break;

      case 3:
     display();
     goto a;
     break;
    default:
    printf("invalid.....");

     } 
      
 }
