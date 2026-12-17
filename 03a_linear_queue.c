#include <stdio.h>
#define MAX 5
int queue[MAX], front = - 1, rear = - 1;
void insert(int x)
{
 if (rear == MAX - 1)
 printf("Queue Overflow\n");
 else
 {
 if (front == - 1)
 front = 0;
 queue[++rear] = x;
 }
}
void delete()
{
 if (front == - 1)
 printf("Queue is empty\n");
 else
 {
 printf("Deleted: %d\n", queue[front]);
 if (front == rear)
 front = rear = - 1;
 else
 front++;
 }
}
void display()
{
 int i;
 if (front == - 1)
 printf("Queue is empty\n");
 else
 {
 for (i = front; i <= rear; i++)
 printf("%d ", queue[i]);
 printf("\n");
 }
}
int main()
{
 int ch, x;
 while (1)
 {
 printf("\n1.Insert 2.Delete 3.Display 4.Exit\n");
 scanf("%d", & ch);
 switch (ch)
 {
 case 1 :
 scanf("%d", & x);
 insert(x);
 break;
 case 2 :
 delete();
 break;
 case 3 :
 display();
 break;
 case 4 :
 return 0;
 default :
 printf("Invalid choice\n");
 }
 }
}
