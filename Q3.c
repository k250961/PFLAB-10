#include <stdio.h>
#include <string.h>

typedef struct {
    char title[50];
    char author[50];
    float price;
} Book;

int main() {
    Book books[3];
    int i, maxIndex = 0, minIndex = 0;

    for (i = 0; i < 3; i++) {
        printf("Enter title, author, and price of book %d: ", i + 1);
        scanf("%s %s %f", books[i].title, books[i].author, &books[i].price);
    }

    for (i = 1; i < 3; i++) {
        if (books[i].price > books[maxIndex].price) maxIndex = i;
        if (books[i].price < books[minIndex].price) minIndex = i;
    }

    printf("\nMost Expensive Book:\nTitle: %s, Author: %s, Price: %.2f\n", books[maxIndex].title, books[maxIndex].author, books[maxIndex].price);
    printf("Lowest Priced Book:\nTitle: %s, Author: %s, Price: %.2f\n", books[minIndex].title, books[minIndex].author, books[minIndex].price);

    return 0;
}

