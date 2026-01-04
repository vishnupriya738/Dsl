#include <stdio.h>
#include <stdlib.h>
struct Node
 {
  int data;
  struct Node*next;
 };
 struct Node*top=NULL;
 void push(int value)
 {
  struct Node*newNode=(struct Node*)malloc(sizeof(struct Node));
  if(!newNode)
  {
   printf("Heap Overflow!cannot push %d\n",value);
   return;
  }
 newNode->data=value;
 newNode->next=top;
 top=newNode;
 printf("%d pushed into stack\n",value);
 }
void pop()
 {
  if(top==NULL)
   {
    printf("Stack underflow..!!!nothing to pop\n");
    return;
   }
  struct Node*temp=top;
  printf("%d popped from stack\n", temp->data);
  top=top->next;
  free(temp);
 } 
 void peek()
 {
 if(top==NULL)
 {
 printf("stack is empty\n");
 return;
 }
 printf("Top element:%d\n",top->data);
 }
 void display()
 {
 if(top==NULL)
 {
 printf("Stack is empty\n");
 return;
 }
 struct Node*temp=top;
 printf("stack elements: ");
 while(temp!=NULL)
 {
 printf("%d ",temp->data);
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
 printf("1.push\n 2.pop\n 3.peek\n 4.display\n 5.exit\n");
 printf("enter choice: ");
 scanf("%d",&ch);
 switch(ch)
 {
 case 1:
  printf("enter the value to push: ");
  scanf("%d\n",&value);
  push(value);
  break;
 case 2:
  pop();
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
 
