
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int coeff;
    int pow;
    struct node *next;
};

struct node *getnode(int c, int p)
{
    struct node *newnode;

    newnode = (struct node *)malloc(sizeof(struct node));

    newnode->coeff = c;
    newnode->pow = p;
    newnode->next = NULL;

    return newnode;
}

struct node *insert(struct node *START, int c, int p)
{
    struct node *newnode, *temp;

    newnode = getnode(c, p);

    if (START == NULL)
    {
        START = newnode;
    }
    else
    {
        temp = START;

        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newnode;
    }

    return START;
}

void display(struct node *START)
{
    struct node *temp = START;

    while (temp != NULL)
    {
        printf("%dx^%d", temp->coeff, temp->pow);

        temp = temp->next;

        if (temp != NULL)
            printf(" + ");
    }

    printf("\n");
}


struct node *addPoly(struct node *START1, struct node *START2)
{
    struct node *PTR1, *PTR2, *START3 = NULL;

    int sum;

    PTR1 = START1;
    PTR2 = START2;

    while (PTR1 != NULL && PTR2 != NULL)
    {
        if (PTR1->pow == PTR2->pow)
        {
            sum = PTR1->coeff + PTR2->coeff;

            if (sum != 0)
            {
                START3 = insert(START3, sum, PTR1->pow);
            }

            PTR1 = PTR1->next;
            PTR2 = PTR2->next;
        }

        else if (PTR1->pow > PTR2->pow)
        {
            START3 = insert(START3, PTR1->coeff, PTR1->pow);

            PTR1 = PTR1->next;
        }

        else
        {
            START3 = insert(START3, PTR2->coeff, PTR2->pow);

            PTR2 = PTR2->next;
        }
    }

    while (PTR1 != NULL)
    {
        START3 = insert(START3, PTR1->coeff, PTR1->pow);
        PTR1 = PTR1->next;
    }

    while (PTR2 != NULL)
    {
        START3 = insert(START3, PTR2->coeff, PTR2->pow);
        PTR2 = PTR2->next;
    }

    return START3;
}

int main()
{
    struct node *START1 = NULL;
    struct node *START2 = NULL;
    struct node *START3 = NULL;

    int n, c, p, i;

    printf("Enter number of terms in first polynomial: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("Enter coefficient and power: ");
        scanf("%d%d", &c, &p);

        START1 = insert(START1, c, p);
    }

    printf("\nEnter number of terms in second polynomial: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("Enter coefficient and power: ");
        scanf("%d%d", &c, &p);

        START2 = insert(START2, c, p);
    }

    printf("\nFirst Polynomial: ");
    display(START1);

    printf("Second Polynomial: ");
    display(START2);

    START3 = addPoly(START1, START2);

    printf("\nAddition of Polynomials: ");
    display(START3);

    return 0;
}
