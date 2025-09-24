#include <stdio.h>
#include <stdlib.h>

int s, a[50], choice, i, j;

void menu();
void insert();
void delete();
void sort();
void search();
void display();

void menu()
{
    printf("\nMenu:\n");
    printf("1. Insert\n");
    printf("2. Delete\n");
    printf("3. Sort\n");
    printf("4. Search\n");
    printf("5. Display\n");
    printf("6. Exit\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
    case 1:
        insert();
        break;
    case 2:
        delete();
        break;
    case 3:
        sort();
        break;
    case 4:
        search();
        break;
    case 5:
        display();
        break;
    case 6:
        exit(0);
    default:
        printf("Invalid choice!\n");
    }
}

void insert()
{
    int loc, ele;
    printf("Enter the location to insert (1 to %d): ", s + 1);
    scanf("%d", &loc);
    if (loc < 1 || loc > s + 1)
    {
        printf("Invalid location!\n");
        return;
    }

    printf("Enter the element to be inserted: ");
    scanf("%d", &ele);

    for (i = s; i >= loc; i--)
    {
        a[i] = a[i - 1];
    }

    a[loc - 1] = ele;
    s++;

    printf("Element successfully inserted!\n");
    display();
    menu();
}

void delete()
{
    int loc;
    printf("Enter the location to delete (1 to %d): ", s);
    scanf("%d", &loc);
    for (i = loc - 1; i < s - 1; i++)
    {
        a[i] = a[i + 1];
    }

    s--;

    printf("Element successfully deleted!\n");
    display();
    menu();
}

void sort()
{
    int temp;
    printf("Current Array: ");
    for (i = 0; i < s; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");

    for (i = 0; i < s - 1; i++)
    {
        for (j = i + 1; j < s; j++)
        {
            if (a[i] > a[j])
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    printf("Sorted Array: ");
    for (i = 0; i < s; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");
    menu();
}

void search()
{
    int ele, found = 0;
    printf("Enter the element to search: ");
    scanf("%d", &ele);

    printf("Element found at positions: ");
    for (i = 0; i < s; i++)
    {
        if (a[i] == ele)
        {
            printf("%d ", i + 1);
            found = 1;
        }
    }
    printf("\n");
    menu();
}

void display()
{
    printf("Array Elements are: ");
    for (i = 0; i < s; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");
    menu();
}
int main()
{
    printf("Enter the size of the array: ");
    scanf("%d", &s);
    printf("Enter Elements in the array:\n");
    for (i = 0; i < s; i++)
    {
        scanf("%d", &a[i]);
    }
    menu();
    return 0;
}
