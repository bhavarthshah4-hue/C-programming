#include<stdio.h>
 struct student { int rollno; char name[50]; int age; };
 int main () {
 struct student s;
 
 printf("Enter the roll no of student = ");
 scanf("%d", &s.rollno);
 printf("Enter the name of student = ");
 scanf("%s", &s.name);
 printf("Enter the age of student = ");
 scanf("%d", &s.age);

printf("---------detail of student--------\n");
printf("Roll no : %d\n", s.rollno);
printf("Name : %s\n", s.name);
printf("Age : %d\n", s.age);
 return 0;
 }