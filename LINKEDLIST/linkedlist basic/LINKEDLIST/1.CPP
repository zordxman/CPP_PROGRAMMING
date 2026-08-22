#include <iostream>
using namespace std;

struct linklist {
    int data;
    struct linklist *next;
    struct linklist *prev;
};
linklist *head = NULL, *p = NULL, *q = NULL;

void create(int n)
{
    head = NULL;
    for (int i = 0; i < n; i++)
    {
        linklist *node = new linklist();
        cin >> node->data;
        node->next = NULL;
        node->prev = NULL;
        if (head == NULL)
        {
            head = node;
            p = node;
        }
        else
        {
            p->next = node;
            node->prev = p;
            p = node;
        }
    }
}

void print()
{
    p = head;
    while (p != NULL)
    {
        cout << p->data << " ";
        p = p->next;
    }
    cout << endl;
}

int main()
{
    int n;
    cout << "Enter number of nodes: ";
    cin >> n;
    create(n);
    print();
    return 0;
}
