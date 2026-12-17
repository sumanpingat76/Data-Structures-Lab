#include <stdio.h>
int a[20][20], visited[20], n, count;

void dfs(int v)
{
    visited[v] = 1;
    count++;
    for (int i = 0; i < n; i++)
        if (a[v][i] && !visited[i])
            dfs(i);
}

int main()
{
    scanf("%d", &n);
    if (n < 1 || n > 20) return 0;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &a[i][j]);
    dfs(0);
    if (count == n)
        puts("Graph is connected");
    else
        puts("Graph is not connected");
    return 0;
}
