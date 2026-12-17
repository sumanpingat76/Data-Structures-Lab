#include <stdio.h>

#define MAX 100

int ht[MAX];
int m;

void insert(int key)
{
    int index, i;

    index = key % m;

    for (i = 0; i < m; i++)
    {
        if (ht[index] == -1)
        {
            ht[index] = key;
            return;
        }

        index = (index + 1) % m;
    }

    printf("Hash table is full\n");
}

void display()
{
    int i;

    printf("\nAddress\tKey\n");

    for (i = 0; i < m; i++)
    {
        if (ht[i] == -1)
            printf("%02d\tEmpty\n", i);
        else
            printf("%02d\t%d\n", i, ht[i]);
    }
}

int main()
{
    int n, i, key;

    printf("Enter size of hash table: ");
    scanf("%d", &m);

    if (m <= 0 || m > MAX)
    {
        printf("Invalid table size\n");
        return 0;
    }

    for (i = 0; i < m; i++)
        ht[i] = -1;

    printf("Enter number of employee records: ");
    scanf("%d", &n);

    printf("Enter employee keys:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &key);
        insert(key);
    }

    display();

    return 0;
}
