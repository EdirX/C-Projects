#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Define an enumeration for department types
enum Department { HR, Sales, Research, Software, Executive };

// Define the employee struct
struct Employee {
    enum Department department;
    int annualSalary;
    unsigned int socialSecurityNumber;
};

// Function to generate a random salary offset
int generateSalaryOffset() {
    return rand() % 10000; // Generates a random offset between 0 and 9999
}

int main() {
    // Seed the random number generator
    srand(time(NULL));

    // Create an array of department base salaries
    int baseSalaries[] = {40000, 50000, 60000, 70000, 90000};

    // Create an array to hold the generated employees
    struct Employee employees[10];

    // Generate 10 employees with different social security numbers
    for (int i = 0; i < 10; ++i) {
        employees[i].socialSecurityNumber = 100000000 + i; // Generate SSN
        employees[i].department = rand() % 5; // Random department

        // Generate salary based on department base salary and offset
        employees[i].annualSalary = baseSalaries[employees[i].department] + generateSalaryOffset();
    }

    // Print out the employees
    for (int i = 0; i < 10; ++i) {
        printf("Employee #%d:\n", (i + 1));
        printf("Department: ");
        switch (employees[i].department) {
            case HR:
                printf("HR");
                break;
            case Sales:
                printf("Sales");
                break;
            case Research:
                printf("Research");
                break;
            case Software:
                printf("Software");
                break;
            case Executive:
                printf("Executive");
                break;
        }
        printf("\nAnnual Salary: $%d\n", employees[i].annualSalary);
        printf("Social Security Number: %u\n\n", employees[i].socialSecurityNumber);
    }

    return 0;
}