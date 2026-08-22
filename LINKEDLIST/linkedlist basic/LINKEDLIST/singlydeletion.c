//singly linked list deletion
#include<stdio.h>
#include<stdlib.h>
struct linkedlist{
    int data;
    struct linkedlist *next;
}   *head,*p,*q;
 void deleteatbeg()
{
  p=head;
  head=p->next;
     free(p);
  p=head;
}
void deleteatmid()
{
  int x;
 printf("which node you have to delete");
 scanf("%d",&x);

  p=head;
  for(int i=1;i<x-1;i++)
  {
   p=p->next; 
  }
   q=p->next;
   p->next=q->next;
   free(q);
}
void deleteatend()
{
  p=head;
  while(p->next!=NULL)
  {
   q=p;
    p=p->next;
  }
  if(p==head){
    head=NULL;
  }
  else{
    q->next=NULL;
  }
  free(p);

}

void create()
{
    int n;
    printf("enter the number of node you want to make");
   scanf("%d",&n);
    typedef struct linkedlist node;
    head=NULL;
    for(int i=1;i<=n;i++)
    {
        if(head==NULL)
        {
          p=(node*) malloc(sizeof (node));
          head=p;
          scanf("%d",&p->data);
          p->next=NULL;
        }
        else
        {
        q=(node*)malloc(sizeof (node));
        scanf("%d",&q->data);
        p->next=q;
        q->next=NULL;
        p=q;
        }
       }
}
 void print()
 {
    p=head;
    while(p->next!=NULL)
    {
       printf("%d",p->data);
      p=p->next;
    }
  }
void main()
{
  int x;
  create();
 
 print();
   deleteatbeg();
   printf("\n");
    print();
  //   deleteatend();
  //    printf("\n");
  //   print();
  // deleteatmid();
  // printf("\n");
  // print();

}
 