#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head1 = NULL;
struct node *head2 = NULL;

void insert(struct node **head, int x)
{
    struct node *p, *t;

    p = malloc(sizeof(struct node));
    p->data = x;
    p->next = NULL;

    if (*head == NULL)
        *head = p;
    else
    {
        t = *head;

        while (t->next != NULL)
            t = t->next;

        t->next = p;
    }
}

void sort()
{
    struct node *i, *j;
    int temp;

    for (i = head1; i != NULL; i = i->next)
    {
        for (j = i->next; j != NULL; j = j->next)
        {
            if (i->data > j->data)
            {
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }
}

void reverse()
{
    struct node *prev = NULL;
    struct node *current = head1;
    struct node *next;

    while (current != NULL)
    {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    head1 = prev;
}

void concatenate()
{
    struct node *t;

    if (head1 == NULL)
    {
        head1 = head2;
        head2 = NULL;
        return;
    }

    t = head1;

    while (t->next != NULL)
        t = t->next;

    t->next = head2;
    head2 = NULL;
}

void display(struct node *head)
{
    struct node *t = head;

    while (t != NULL)
    {
        printf("%d -> ", t->data);
        t = t->next;
    }

    printf("NULL\n");
}

int main()
{
    int n, x, i, ch;

    printf("Enter number of nodes in List 1: ");
    scanf("%d", &n);

    printf("Enter elements: ");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &x);
        insert(&head1, x);
    }

    while (1)
    {
        printf("\n1. Sort");
        printf("\n2. Reverse");
        printf("\n3. Concatenate");
        printf("\n4. Display");
        printf("\n5. Exit");
        printf("\nEnter choice: ");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1:
                sort();
                printf("List sorted successfully\n");
                break;

            case 2:
                reverse();
                printf("List reversed successfully\n");
                break;

            case 3:
                printf("Enter number of nodes in List 2: ");
                scanf("%d", &n);

                printf("Enter elements: ");

                for (i = 0; i < n; i++)
                {
                    scanf("%d", &x);
                    insert(&head2, x);
                }

                concatenate();
                printf("Lists concatenated successfully\n");
                break;

            case 4:
                printf("List: ");
                display(head1);
                break;

            case 5:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
