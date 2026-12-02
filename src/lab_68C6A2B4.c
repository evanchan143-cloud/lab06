#include <stdio.h>

// --- Define Constants and Struct (Step 1) ---
#define MAX_NUM_EMPLOYEE 3

struct Employee {
    int employeeID;      // Size: 4 bytes
    char name[50];       // Size: 50 bytes
    float salary;        // Size: 4 bytes
};

// --- Implement Required Functions (Step 2 & 3) ---

// Returns the average salary of the employees
float averageSalary(struct Employee employees[]) {
    float totalSalary = 0.0;
    for (int i = 0; i < MAX_NUM_EMPLOYEE; i++) {
        totalSalary += employees[i].salary;
    }
    return totalSalary / MAX_NUM_EMPLOYEE;
}

// Finds and returns the index of the employee with the highest salary
int highestSalary(struct Employee employees[]) {
    int highestIndex = 0;
    float maxSalary = employees[0].salary;
    
    for (int i = 1; i < MAX_NUM_EMPLOYEE; i++) {
        if (employees[i].salary > maxSalary) {
            maxSalary = employees[i].salary;
            highestIndex = i;
        }
    }
    return highestIndex;
}

// ============================================
// DO NOT change the code below (Template Code)
// ============================================

void fillInformation( struct Employee employees[] )
{
    for (int i=0; i<MAX_NUM_EMPLOYEE; i++)
    {
        printf("\nInput details for Employee:\n");
        printf("Employee ID: ");
        scanf("%d", &(employees[i].employeeID));
        printf("Name: ");
        scanf("%s", employees[i].name);
        printf("Salary: ");
        scanf("%f", &(employees[i].salary));
    }
}

void printEmployee( struct Employee employee )
{
    printf("\nEmployee with the Highest Salary:\n");
    printf("Employee ID: %d\n", employee.employeeID);
    printf("Name: %s\n", employee.name);
    printf("Salary: %.2f\n", employee.salary);
}

#ifndef ___TEST___
int main() 
{
    struct Employee employees[3];
    int index_of_highest_salary = 0;

    fillInformation(employees);
    index_of_highest_salary = highestSalary(employees);
    printEmployee(employees[index_of_highest_salary]);

    printf("\nThe average salary = %.2f", averageSalary(employees));
    printf("\nThe size of the employees array = %d\n", sizeof(employees));
    return 0;
}
#endif
// DO NOT change the code above
