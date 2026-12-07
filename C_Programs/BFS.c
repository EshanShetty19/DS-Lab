
#include <stdio.h>

int a[20][20], visited[20], q[20];
int n, front = 0, rear = -1;

void BFS(int v)
{
    int i;

    visited[v] = 1;
    rear++;
    q[rear] = v;

    while (front <= rear)
    {
        v = q[front];
        front++;

        printf("%d ", v);

        for (i = 0; i < n; i++)
        {
            if (a[v][i] == 1 && visited[i] == 0)
            {
                visited[i] = 1;
                rear++;
                q[rear] = i;
            }
        }
    }
}

int main()
{
    int i, j, start;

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

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    printf("BFS Traversal: ");
    BFS(start);

    for (i = 0; i < n; i++)
    {
        if (visited[i] == 0)
        {
            printf("\n%d not reachable", i);
        }
    }

    return 0;
}
