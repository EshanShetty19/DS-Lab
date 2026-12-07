
#include <stdio.h>

int a[20][20], visited[20];
int n;

void DFS(int v)
{
    int i;

    visited[v] = 1;
    printf("%d ", v);

    for (i = 0; i < n; i++)
    {
        if (a[v][i] == 1 && visited[i] == 0)
        {
            DFS(i);
        }
    }
}

int main()
{
    int i, j, connected = 1;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    for (i = 0; i < n; i++)
    {
        visited[i] = 0;
    }

    printf("DFS Traversal: ");
    DFS(0);

    for (i = 0; i < n; i++)
    {
        if (visited[i] == 0)
        {
            connected = 0;
        }
    }

    if (connected == 1)
    {
        printf("\nThe graph is connected");
    }
    else
    {
        printf("\nThe graph is not connected");
    }

    return 0;
}
