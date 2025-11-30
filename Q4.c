#include <stdio.h>

typedef struct {
    int day;
    int month;
    int year;
} Date;

// Function to check if a year is leap
int isLeap(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

// Function to calculate days from 01/01/0000
int dateToDays(Date d) {
    int days = d.year * 365 + d.day;
    int monthDays[] = {0,31,28,31,30,31,30,31,31,30,31,30,31};
    for (int i = 1; i < d.month; i++)
        days += monthDays[i];
    // Add leap year days
    for (int i = 0; i < d.year; i++)
        if (isLeap(i)) days++;
    // Adjust for leap year current year
    if (d.month > 2 && isLeap(d.year)) days++;
    return days;
}

int main() {
    Date d1, d2;

    printf("Enter first date (dd mm yyyy): ");
    scanf("%d %d %d", &d1.day, &d1.month, &d1.year);

    printf("Enter second date (dd mm yyyy): ");
    scanf("%d %d %d", &d2.day, &d2.month, &d2.year);

    int diff = dateToDays(d2) - dateToDays(d1);
    if (diff < 0) diff = -diff;

    printf("Difference in days: %d\n", diff);

    return 0;
}

