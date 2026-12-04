
#include <stdio.h>

struct book
{
    char name[50];
    char author[50];
    float price;
    int pages;
};

void readBook(struct book *b)
{
    printf("Enter book name: ");
    scanf(" %[^\n]", b->name);

    printf("Enter author name: ");
    scanf(" %[^\n]", b->author);

    printf("Enter book price: ");
    scanf("%f", &b->price);

    printf("Enter number of pages: ");
    scanf("%d", &b->pages);
}

void displayBook(struct book *b)
{
    printf("\n--- Book Information ---\n");

    printf("Book Name: %s\n", b->name);
    printf("Author Name: %s\n", b->author);
    printf("Price: Rs. %.2f\n", b->price);
    printf("Pages: %d\n", b->pages);
}

int main()
{
    struct book b;
    struct book *ptr;

    ptr = &b;

    readBook(ptr);
    displayBook(ptr);

    return 0;
}
