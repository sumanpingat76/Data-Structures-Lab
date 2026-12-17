#include <stdio.h>
#include <stdlib.h>
struct node
{
 int data;
 struct node * next;
}
;
struct node * head = NULL;
struct node * createNode(int x)
{
 struct node * p = malloc(sizeof(struct node));
 if (p == NULL)
 exit(1);
 p->data = x;
 p->next = NULL;
 return p;
}
void insertEnd(int x)
{
 struct node * p = createNode(x), * t = head;
 if (head == NULL)
 head = p;
 else
 {
 while (t->next != NULL)
 t = t->next;
 t->next = p;
 }
}
void display()
{
 struct node * t = head;
 while (t != NULL)
 {
 printf("%d -> ", t->data);
 t = t->next;
 }
 printf("NULL\n");
}
void insertFirst(int x)
{
 struct node * p = createNode(x);
 p->next = head;
 head = p;
}
void insertPosition(int x, int pos)
{
 struct node * t = head, * p;
 int i;
 if (pos == 1)
 {
 insertFirst(x);
 return;
 }
 for (i = 1; i < pos - 1 && t != NULL; i++)
 t = t->next;
    if (pos < 1 || t == NULL)
 {
 printf("Invalid position\n");
 return;
 }
 p = createNode(x);
 p->next = t->next;
 t->next = p;
}
int main()
{
 int n, i, x, ch, pos;
 printf("Enter number of nodes: ");
 scanf("%d", & n);
 printf("Enter elements: ");
 for (i = 0; i < n; i++)
 {
 scanf("%d", & x);
 insertEnd(x);
 }
 while (1)
 {
 printf("\n1.First 2.Position 3.End 4.Display 5.Exit\n");
 scanf("%d", & ch);
 switch (ch)
 {
 case 1 :
 scanf("%d", & x);
 insertFirst(x);
 break;
 case 2 :
 scanf("%d%d", & x, & pos);
 insertPosition(x, pos);
 break;
 case 3 :
 scanf("%d", & x);
 insertEnd(x);
 break;
 case 4 :
 display();
 break;
 case 5 :
 return 0;
 default :
 printf("Invalid choice\n");
 }
 }
}
