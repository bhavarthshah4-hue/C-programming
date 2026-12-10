#include<stdio.h>
int a; 
int b;
int temp;
int *p = &a;
int *q = &b;
int **v = &p;
int **u = &q;
int main () {
 printf("Enter the numbers: ");
 scanf("%d %d", &a, &b);
 temp = **v;
 **v = **u;
 **u = temp;
 printf("number of a & b after swaping = %d %d", a , b);
 
 return 0;
}
