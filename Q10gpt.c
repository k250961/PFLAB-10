#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char publisherName[30];
    int year;
} Publication;

typedef struct {
    int availableCopies;
    int totalCopies;
} Availability;

typedef struct {
    int bookID;
    char title[50];
    char author[30];
    Publication pub;
    Availability avail;
} Book;

void inputBook(Book *b)
{
    printf("Enter Book Id: ");
    scanf("%d", &b->bookID);
    getchar(); // consume newline

    printf("Enter title: ");
    scanf(" %[^\n]", b->title);

    printf("Enter Author: ");
    scanf(" %[^\n]", b->author);

    printf("Enter Publication name: ");
    scanf(" %[^\n]", b->pub.publisherName);

    printf("Enter Publication Year: ");
    scanf("%d", &b->pub.year);

    printf("Enter Total Copies: ");
    scanf("%d", &b->avail.totalCopies);
    b->avail.availableCopies = b->avail.totalCopies; // set available = total
}

void displayBook(Book *b)
{
    printf("\nBook ID: %d\n", b->bookID);
    printf("Title: %s\n", b->title);
    printf("Author: %s\n", b->author);
    printf("Publisher: %s\n", b->pub.publisherName);
    printf("Year: %d\n", b->pub.year);
    printf("Available Copies: %d\n", b->avail.availableCopies);
    printf("Total Copies: %d\n", b->avail.totalCopies);
}

Book *findBookByID(Book *books, int id, int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        if (books[i].bookID == id)
        {
            printf("Book Found\n");
            return &books[i];
        }
    }
    printf("Book with ID %d not found.\n", id);
    return NULL;
}

void updateCopies(Book *b, int newCopies)
{
    if (newCopies > b->avail.totalCopies) {
        printf("Cannot set available copies more than total copies.\n");
    } else {
        b->avail.availableCopies = newCopies;
        printf("Available copies updated successfully.\n");
    }
}

int main(void)
{
    int n, i;  // declare i here
    printf("Enter number of books: ");
    scanf("%d", &n);

    Book *books = (Book*) malloc(n * sizeof(Book));
    if (!books) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("\n--- Enter information for book %d ---\n", i + 1);
        inputBook(&books[i]);
    }

    for (i = 0; i < n; i++)
    {
        printf("\n--- Information for book %d ---\n", i + 1);
        displayBook(&books[i]);
    }

    int searchID, newCopies;
    printf("\nEnter Book ID to search: ");
    scanf("%d", &searchID);

    Book *b = findBookByID(books, searchID, n);
    if (b)
    {
        displayBook(b);
        printf("\nEnter new number of available copies: ");
        scanf("%d", &newCopies);
        updateCopies(b, newCopies);
        printf("\nUpdated Book Details:\n");
        displayBook(b);
    }

    free(books);
    return 0;
}

