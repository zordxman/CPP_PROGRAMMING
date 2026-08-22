#include<stdio.h>
#define N 100
int top=-1;
int stack[N];

void push(){
    int x;
    printf("enter data");
    scanf("%d",&x);
  if(top==N-1){
    printf("stack is full");
  }
  else{
    top++;
    stack[top]=x;
  }      
}
void pop(){
    int item;
    if(top==-1){
        printf("stack is empty");
    }
    else{
       item=stack[top];
       top--;
       printf("%d",item);
    }
}
void peek(){
    if(top==-1){
        printf("stack is empty");
    }
    else{
        printf("%d",stack[top]);
    }
}
void display(){
    if(top==-1){
        printf("stack is emptty \n");
    }
    printf("Stack elements: ");
    for (int i = top; i >= 0; i--) {
        printf("%d ",stack[i]);
    }
    printf("\n");
}
int main(){
     int choice;
     do{
        printf("\nenter choices: 1-push\n2-pop\n3-peek\n4-display\n");
      scanf("%d",&choice);
      switch(choice){
         case 1:push();
         break;
          case 2:pop();
         break;
       case 3:peek();
         break;
       case 4:display();
         break;
         default:printf("invalid choice\n");
      }
      }
      while(choice!=0);
      }