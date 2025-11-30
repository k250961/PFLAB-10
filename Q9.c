#include <stdio.h>
#include <string.h>

void reverseString(char str[], int start, int end)
{
    if (start >= end)   // Base case: stop when start crosses end
        return;

    // Swap characters at start and end
    char temp = str[start];
    str[start] = str[end];
    str[end] = temp;

    // Recursive call for next pair
    reverseString(str, start + 1, end - 1);
}

int main()
{
    char str[100];

    printf("Enter a string: ");
    scanf("%s", str);   // or use fgets for spaces

    reverseString(str, 0, strlen(str) - 1);

    printf("Puzzle Output (Reversed String): %s\n", str);

    return 0;
}

