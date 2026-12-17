#include <stdio.h>
#define MAX 5
int q[MAX], f = 0, r = 0, count = 0;

void insert(int x)
{
    if (count == MAX) { puts("Overflow"); return; }
    q[r] = x;
    r = (r + 1) % MAX;
    count++;
}

void delete()
{
    if (count == 0) { puts("Underflow"); return; }
    printf("Deleted: %d\n", q[f]);
    f = (f + 1) % MAX;
    count--;
}

void display()
{
    if (count == 0) puts("Empty");
    for (int i = 0; i < count; i++)
        printf("%d ", q[(f + i) % MAX]);
    puts("");
}

int main()
{
    int ch, x;
    while (1)
    {
        puts("1.Insert 2.Delete 3.Display 4.Exit");
        scanf("%d", &ch);
        switch (ch)
        {
            case 1: scanf("%d", &x); insert(x); break;
            case 2: delete(); break;
            case 3: display(); break;
            case 4: return 0;
        }
    }
}
