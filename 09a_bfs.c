#include <stdio.h>
int a[20][20], visited[20], q[20], n;

void bfs(int s)
{
    int f = 0, r = 0;
    q[r++] = s;
    visited[s] = 1;
    for (; f < r; f++)
    {
        s = q[f];
        printf("%d ", s);
        for (int i = 0; i < n; i++)
            if (a[s][i] && !visited[i])
            {
                visited[i] = 1;
                q[r++] = i;
            }
    }
}

int main()
{
    int s;
    scanf("%d", &n);
    if (n < 1 || n > 20) return 0;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &a[i][j]);
    scanf("%d", &s);
    if (s >= 0 && s < n) bfs(s);
    return 0;
}
