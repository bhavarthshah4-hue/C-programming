#include<stdio.h>
struct student { int rollno; char name[30]; int age;};
int main () {
 struct student s[100];
 int n; 
   printf("Enter the number of students: ");
   scanf("%d", &n);
   
   for(int i = 0; i < n; i++) {
       printf("Enter the detail of students %d\n", i+1);
       
       printf("Enter the Roll no: ");
       scanf("%d", &s[i].rollno);
       
       printf("Enter the Name: ");
       scanf("%s", &s[i].name);
       
       printf("Enter the Age: ");
       scanf("%d", &s[i].age);
   }
   
   for(int i =0; i < n; i++) {
       printf("------------detail of student %d-------------\n", i + 1);
       printf("Roll no: %d\n", s[i].rollno);
       printf("Name: %s\n", s[i].name);
       printf("Age: %d\n", s[i].age);
       
   }
   return 0;
}