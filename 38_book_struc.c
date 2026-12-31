#include <stdio.h>

typedef struct {
    char title[50];
    int pages;
    float price;
} Book;


void apply_discount(Book *bk1, float dis_percent) {
    bk1->price -= (dis_percent/100.0)*bk1->price;
}
int main() {
    Book book1 = {"Art of Programming", 50, 251.00};
    apply_discount(&book1, 10.0);
    printf("Title: %s\n", book1.title);
    printf("Pages: %d\n", book1.pages);
    printf("Book Price: %0.2f\n", book1.price);
    return 0;
}