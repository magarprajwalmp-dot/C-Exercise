#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <math.h>

void sortArray(int a[], int n);
int binary(int a[], int n, int key);
int sum(int a[], int n);
int sub(int a[], int n);
int prodt(int a[], int n);
double sqr(int a);

int main()
{
    int a[100], n, choice;
    char name[50];
    char ans = 'y', val;
    int key;

    printf("------------Function Code for Math Operations-------------\n");
    printf("\nHi! I am here to perform mathematical calculations.\n");
    printf("Can I know your name? :\n> ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = 0;

    printf("Hi %s!\n", name);
    printf("\nDo you want to perform a mathematical operation? (y/n):\n> ");
    scanf(" %c", &val);

    if (tolower(val) != 'y')
    {
        printf("\n***************Thank You***************\n");
        return 0;
    }

    do
    {
        printf("\nHow many numbers do you want to enter (max 100)? :\n> ");
        scanf("%d", &n);

        if (n <= 0 || n > 100)
        {
            printf("Please enter a valid count between 1 and 100.\n");
            continue;
        }

        printf("Enter %d numbers:\n", n);
        for (int i = 0; i < n; i++)
        {
            scanf("%d", &a[i]);
        }

        printf("\nWhat operation do you want to perform:\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Square Root (of the first number)\n");
        printf("5. Binary Search (find a number)\n> ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            printf("%d is the sum.\n", sum(a, n));
        }
        else if (choice == 2)
        {
            printf("%d is the difference.\n", sub(a, n));
        }
        else if (choice == 3)
        {
            printf("%d is the product.\n", prodt(a, n));
        }
        else if (choice == 4)
        {
            if (a[0] < 0)
            {
                printf("Error: Cannot calculate the square root of a negative number (%d).\n", a[0]);
            }
            else
            {
                printf("%.2f is the square root of %d.\n", sqr(a[0]), a[0]);
            }
        }
        else if (choice == 5)
        {
            printf("Enter the Key value to search: ");
            scanf("%d", &key);

            sortArray(a, n);

            if (binary(a, n, key))
            {
                printf("Success! %d was found in the position %d list.\n", key,n);
            }
            else
            {
                printf("%d was NOT found in the list.\n", key);
            }
        }
        else
        {
            printf("Invalid Operation.\n");
        }

        printf("\nThank You, %s!\n", name);
        printf("Do you want to perform more calculations? (y/n):\n> ");
        scanf(" %c", &ans);

    } while (tolower(ans) == 'y');

    printf("\n***************Thank You***************\n");
    return 0;
}

int sum(int a[], int n)
{
    int total = 0;
    for (int i = 0; i < n; i++)
    {
        total += a[i];
    }
    return total;
}

int sub(int a[], int n)
{
    int diff = a[0];
    for (int i = 1; i < n; i++)
    {
        diff -= a[i];
    }
    return diff;
}

int prodt(int a[], int n)
{
    int prod = 1;
    for (int i = 0; i < n; i++)
    {
        prod *= a[i];
    }
    return prod;
}

double sqr(int a)
{
    return sqrt(a);
}

void sortArray(int a[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (a[j] > a[j + 1])
            {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

int binary(int a[], int n, int key)
{
    int low = 0;
    int high = n - 1;
    int mid;

    while (low <= high)
    {
        mid = low + (high - low) / 2;

        if (a[mid] == key)
        {
            return 1;
        }
        else if (key < a[mid])
        {
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
    }
    return 0;
}
