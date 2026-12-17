#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *prev, *next;
};

struct node *head = NULL;

struct node *createNode(int x)
{
    struct node *p = malloc(sizeof(struct node));

    if (p == NULL)
        exit(1);

    p->data = x;
    p->prev = p->next = NULL;

    return p;
}

void insertEnd(int x)
{
    struct node *p = createNode(x), *t = head;

    if (head == NULL)
        head = p;
    else
    {
        while (t->next != NULL)
            t = t->next;

        t->next = p;
        p->prev = t;
    }
}

void insertLeft(int x, int key)
{
    struct node *t = head, *p;

    while (t != NULL && t->data != key)
        t = t->next;

    if (t == NULL)
    {
        printf("Element not found\n");
        return;
    }

    p = createNode(x);

    p->next = t;
    p->prev = t->prev;

    if (t->prev == NULL)
        head = p;
    else
        t->prev->next = p;

    t->prev = p;
}

void deleteSpecified(int key)
{
    struct node *t = head;

    while (t != NULL && t->data != key)
        t = t->next;

    if (t == NULL)
    {
        printf("Element not found\n");
        return;
    }

    if (t->prev == NULL)
        head = t->next;
    else
        t->prev->next = t->next;

    if (t->next != NULL)
        t->next->prev = t->prev;

    free(t);
}

void display()
{
    struct node *t = head;

    while (t != NULL)
    {
        printf("%d <-> ", t->data);
        t = t->next;
    }

    printf("NULL\n");
}

int main()
{
    int n, i, x, ch, pos;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter elements: ");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &x);
        insertEnd(x);
    }

    while (1)
    {
        printf("\n1.Insert Left 2.Delete 3.Display 4.Exit\n");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1:
                scanf("%d%d", &x, &pos);
                insertLeft(x, pos);
                break;

            case 2:
                scanf("%d", &x);
                deleteSpecified(x);
                break;

            case 3:
                display();
                break;

            case 4:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}
