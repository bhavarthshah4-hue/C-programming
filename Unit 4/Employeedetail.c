#include<stdio.h>
struct Employee { 
    int ID;
    char name[30];
    float salary;
};
int main () {
    struct Employee e;
    
    printf("Enter the ID: ");
    scanf("%d", &e.ID);
    
    printf("Enter the name: ");
    scanf("%s", &e.name);
    
    printf("Enter the salary: ");
    scanf("%f", &e.salary);
    
    printf("----------Detail of Employee-------\n");
    printf("ID = %d\n", e.ID);
    printf("Name = %s\n", e.name);
    printf("salary = %.2f", e.salary);
    
    return 0;
}
