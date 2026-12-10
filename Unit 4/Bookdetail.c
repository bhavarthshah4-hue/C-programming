#include<stdio.h>
struct BOOK { int ID; char name[30]; float price;};
int main() {
    struct BOOK b;
    printf("Enter the Id: ");
    scanf("%d", &b.ID);
    
    printf("Enter the name of book: ");
    scanf("%s", &b.name);
    
    printf("Enter the price: ");
    scanf("%f", &b.price);
    
    printf("--------------detail of book--------\n");
    printf("ID of the book = %d\n", b.ID);
    printf("Name of the book = %s\n", b.name);
     printf("price of the book = %.2f\n", b.price);
     return 0;
}