/* Program 5: Hospital Patient Queue Management */

#include <stdio.h>
#include <stdlib.h>

#define MAX 10

int queue[MAX];
int front = -1;
int rear = -1;

void insert(int patient_id)
{
    if (rear == MAX - 1)
    {
        printf("Queue Overflow\n");
    }
    else
    {
        if (front == -1)
        {
            front = 0;
        }

        rear++;
        queue[rear] = patient_id;

        printf("Patient ID %d inserted\n", patient_id);
    }
}

void delete()
{
    if (front == -1 || front > rear)
    {
        printf("Queue Underflow\n");
        front = -1;
        rear = -1;
    }
    else
    {
        printf("Patient %d has been deleted\n", queue[front]);
        front++;

        if (front > rear)
        {
            front = -1;
            rear = -1;
        }
    }
}

void display()
{
    if (front == -1)
    {
        printf("Queue is empty\n");
    }
    else
    {
        printf("Current patients are: ");

        for (int i = front; i <= rear; i++)
        {
            printf("%d ", queue[i]);
        }

        printf("\n");
    }
}

int main()
{
    int choice, patient_id;

    while (1)
    {
        printf("\n--- Hospital Patient Queue ---\n");
        printf("1. Insert (Add Patient)\n");
        printf("2. Delete (Remove Patient)\n");
        printf("3. Display Queue\n");
        printf("4. Exit\n");

        printf("Enter choice (1-4): ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter patient ID: ");
                scanf("%d", &patient_id);
                insert(patient_id);
                break;

            case 2:
                delete();
                break;

            case 3:
                display();
                break;

            case 4:
                printf("Exiting...\n");
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
