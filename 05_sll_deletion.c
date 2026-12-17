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
void deleteFirst()
{
 struct node * t = head;
 if (head == NULL)
 {
 printf("List is empty\n");
 return;
 }
 head = head->next;
 free(t);
}
void deleteSpecified(int x)
{
 struct node * t = head, * prev = NULL;
 while (t != NULL && t->data != x)
 {
 prev = t;
 t = t->next;
 }
 if (t == NULL)
 {
 printf("Element not found\n");
 return;
 }
 if (prev == NULL)
 head = t->next;
 else
 prev->next = t->next;
 free(t);
}
void deleteEnd()
{
 struct node * t = head;
 if (head == NULL || head->next == NULL)
 {
 deleteFirst();
 return;
 }
 while (t->next->next != NULL)
 t = t->next;
 free(t->next);
 t->next = NULL;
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
 printf("\n1.First 2.Specified 3.End 4.Display 5.Exit\n");
 scanf("%d", & ch);
 switch (ch)
 {
 case 1 :
 deleteFirst();
 break;
 case 2 :
 scanf("%d", & x);
 deleteSpecified(x);
 break;
 case 3 :
 deleteEnd();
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
