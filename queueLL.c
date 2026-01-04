#include <stdio.h>
#include <stdlib.h>
struct Node
 {
  int data;
  struct Node*next;
 };
 struct Node*front=NULL;
  struct Node*rear=NULL;
 void enqueue(int value)
 {
  struct Node*newNode=(struct Node*)malloc(sizeof(struct Node));
  if(!newNode)
  {
   printf("Heap Overflow!cannot push %d\n",value);
   return;
  }
  newNode->data=value;
  newNode->next=NULL;
  if(rear==NULL)
   {
    front=rear=newNode;
   }
  else
   {
    rear->next=newNode;
    rear=newNode;
   }
 printf("%d enqueued to queue\n",value);
}
void dequeue()
 {
  if(front==NULL)
   {
    printf("Queue underflow..!!!nothing to dequeue\n");
    return;
   }
  struct Node*temp=front;
  printf("%d dequeued from queue\n", temp->data);
  front=front->next;
  if(front==NULL)
  rear=NULL;
  free(temp);
 } 
 void peek()
 {
 if(front==NULL)
 {
 printf("Queue is empty\n");
 return;
 }
 printf("Front element is:%d\n",front->data);
 }
 void display()
 {
 if(front==NULL)
 {
 printf("Queue is empty\n");
 return;
 }
 struct Node*temp=front;
 printf("Queue elements are: ");
 while(temp!=NULL)
 {
 printf("%d",temp->data);
 temp=temp->next;
 }
 printf("\n ");
 }
 int main()
 {
 int ch,value;
 while(1)
 {
 printf("\n---stack Menu---\n");
 printf("\n1. Enqueue\n 2.Dequeue\n 3.peek\n 4.display\n 5.exit\n");
 printf("enter choice: ");
 scanf("%d",&ch);
 switch(ch)
 {
 case 1:
  printf("enter the value to Enqueue: ");
  scanf("%d",&value);
  enqueue(value);
  break;
 case 2:
  dequeue();
  break;
 case 3:
  peek();
  break;
 case 4:
  display();
  break;      
 case 5:
  printf("exiting.....\n");
  exit(0);
 default:
  printf("Invalid choice...!! please try again\n");
  }
  }
  return 0;
  }
 
