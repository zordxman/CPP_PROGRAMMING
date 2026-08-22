#include<stdio.h>
#include<stdlib.h>
struct linkedlist{
    int data;
    struct linkedlist *next;
}   *head,*p,*q;
 typedef struct linkedlist node;
void create()
{
    int i,n;
    printf("enter the number of node you want to make");
   scanf("%d",&n);
    head=NULL;
    printf("enter data: "); 
    for(i=0;i<n;i++)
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
       while(p!=NULL)
      {
       printf("%d ",p->data);
       p=p->next;
      }
      printf("\n");
    }
    void insertatbegin()
    {
        q=(node*)malloc(sizeof(node));
        printf("enetr the data : ");
        scanf("%d",&q->data);
        q->next=head;
        head=q; 
    }
    void insertatend(){
         q=(node*)malloc(sizeof(node));
        printf("enetr the data : ");
        scanf("%d",&q->data);
        p=head;
        while(p->next!=NULL)
        {
            p=p->next;
        }
        p->next=q;
        q->next=NULL;  
    }
    void insertatindex()
    {
        int idx,n;
         printf("enter after which index we have to add node: ");
            scanf("%d",&idx);
        if(idx>n)
        {
           printf("inserting not possible");
        }
        else
        {
            p=(node*)malloc(sizeof(node));
            q=head;
            for(int i=1;i<idx;i++)
            {
             q=q->next;
            }
                     printf("enetr the data: ");
            scanf("%d",&p->data);
            p->next=q->next;
            q->next=p;
        }
    }
    int main()
    {
       create();
       print(); 
    //    insertatbegin();
    //    printf("\n");
    //    print();
    //    insertatend();
    //    print();
    //    insertatindex();
    //    print();
    }
 