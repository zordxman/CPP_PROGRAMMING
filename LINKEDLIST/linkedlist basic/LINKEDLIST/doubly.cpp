#include<iostream>
using namespace std;
struct linkedlist{
    int data;
    struct linkedlist*next;
    struct linkedlist*previous;
}*head,*p,*q;
typedef struct linkedlist node;
void create()
{
    int i,n;
    cout<<"eneter the no. of node: ";
    cin>>n;
    head=NULL;
    for(i=0;i<n;i++)
    {
        if(head==NULL)
        {
            p=(node*)malloc(sizeof(node));
             head=p;
           cin>>p->data;
         p->next=NULL;
         p->previous=NULL;
      }
        else
        {
           q=(node*)malloc(sizeof(node));
           cin>>q->data;
           p->next=q;
            q->next=NULL;
            q->previous=p;
            p=q;
        }
    }
}
void print()
{
    p=head;
    while(p->next!=head)
    {
          cout<<p->data<<" ";
          p=p->next;
    }
       cout<<endl;
}
int main()
{
    create();
    print();
}


