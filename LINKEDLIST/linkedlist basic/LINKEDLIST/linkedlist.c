#include <stdio.h>
#include <stdlib.h>

struct linkedlist {
    int data;
    struct linkedlist *next;
};
int main() {
    int i, n;
    struct linkedlist *head = NULL, *p, *q;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter data:\n");

    for (i = 0; i < n; i++) {
        if (head == NULL) {
            p = (struct linkedlist*)malloc(sizeof(struct linkedlist));
            head = p;
            scanf("%d", &p->data);
            p->next = NULL;
        } else {
            q = (struct linkedlist*)malloc(sizeof(struct linkedlist));
            scanf("%d", &q->data);
            p->next = q;
            q->next = NULL;
            p = q;
        }
    }

    printf("Linked list:\n");
    p = head;
    while (p != NULL) {
        printf("%d ", p->data);
        p = p->next;
    }
    return 0;
}
