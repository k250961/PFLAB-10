#include <stdio.h>

void menu()   // recursive function
{
    int choice;
    int a, b;

    printf("\n--- MENU ---\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Exit\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    if (choice == 1)
    {
        printf("Enter two numbers: ");
        scanf("%d %d", &a, &b);
        printf("Result = %d\n", a + b);

        menu();   // recursion to re-display menu
    }
    else if (choice == 2)
    {
        printf("Enter two numbers: ");
        scanf("%d %d", &a, &b);
        printf("Result = %d\n", a - b);

        menu();   // recursion to re-display menu
    }
    else if (choice == 3)
    {
        printf("Exiting...\n");
        return;   // base case
    }
    else
    {
        printf("Invalid choice! Try again.\n");
        menu();   // recursion again
    }
}

int main()
{
    menu();     // initial call
    return 0;
}

