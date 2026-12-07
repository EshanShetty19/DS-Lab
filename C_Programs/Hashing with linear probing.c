
#include <stdio.h>

int ht[100], m;

void INSERT(int key)
{
    int addr, i, count = 0;

    addr = key % m;
    i = addr;

    while (ht[i] != -1)
    {
        printf("Collision at address %d\n", i);

        i = (i + 1) % m;
        count++;

        if (count == m)
        {
            printf("Hash table is full\n");
            return;
        }
    }

    ht[i] = key;

    printf("Key stored at address %d\n", i);
}

void DISPLAY()
{
    int i;

    printf("\nHash Table:\n");
    printf("Address\tKey\n");

    for (i = 0; i < m; i++)
    {
        if (ht[i] == -1)
        {
            printf("%d\t----\n", i);
        }
        else
        {
            printf("%d\t%d\n", i, ht[i]);
        }
    }
}

int main()
{
    int i, N, key;

    printf("Enter size of hash table: ");
    scanf("%d", &m);

    for (i = 0; i < m; i++)
    {
        ht[i] = -1;
    }

    printf("Enter number of employee records: ");
    scanf("%d", &N);

    for (i = 0; i < N; i++)
    {
        printf("Enter 4-digit key: ");
        scanf("%d", &key);

        INSERT(key);
    }

    DISPLAY();

    return 0;
}
