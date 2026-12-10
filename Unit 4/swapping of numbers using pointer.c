#include<stdio.h>
int a; 
int b;
int temp;
int *p = &a;
int *q = &b;
int main () {
 printf("Enter the numbers: ");
 scanf("%d %d", &a, &b);
 temp = *p;
 *p = *q;
 *q = temp;
 printf("number of a & b after swaping = %d %d", a , b);
 
 return 0;
}