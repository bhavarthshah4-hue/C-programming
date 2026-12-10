#include<stdio.h>
struct Employee { int ID; char name[30]; float salary;};
 int main () {
    struct Employee e[100];
    int n; 
    printf("Enter the number of employees: ");
    scanf("%d", &n);
    
    for(int i = 0; i < n; i++) {
        printf("detail of employee %d\n", i + 1);
        
        printf("Enter the ID: ");
        scanf("%d", &e[i].ID);
        
        printf("Enter the name: ");
        scanf("%s", &e[i].name);
        
        printf("Enter the salary: ");
        scanf("%f", &e[i].salary);
    }
    for(int i = 0; i < n; i++) {
        printf("--------------detail of Employee%d--------------\n", i + 1);
        printf("ID of Emplyoee:%d\n", e[i].ID);
        printf("Name of Emplyoee:%s\n", e[i].name);
        printf("salary of Emplyoee:%.2f\n", e[i].salary);
    }
    return 0;
}