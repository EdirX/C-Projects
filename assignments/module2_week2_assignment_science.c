/* Write a struct that has a member that is the name of a business department: HR, Sales, Research, Software, and Executive (use enums for the 4 departments).
A second member that is an annual salary as an int. A third member that is a social security number(unsigned).
Generate 10 employees with different social security numbers. Invent a salary generator for each department (use some base salary for the department and add in a randomly generated offset). 
Print out the 10 employees and their values to the screen-one line at a time.*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef enum {
    HR,
    Sales,
    Research,
    Software,
    Executive
} Department;

const char *department_names[] = {
    "HR",
    "Sales",
    "Research",
    "Software",
    "Executive"
};

typedef struct {
    Department department;
    int annual_salary;
    unsigned int ssn; // Social Security Number
} Employee;

int generate_random_salary(Department department) {
    // Set base salaries for each department (you can adjust these as needed)
    int base_salaries[] = {40000, 50000, 60000, 70000, 80000};

    // Generate a random offset for the salary (between -5000 and 5000)
    int random_offset = rand() % 10001 - 5000;

    // Calculate the final annual salary
    return base_salaries[department] + random_offset;
}

unsigned int generate_random_ssn() {
    // Generate a random 9-digit Social Security Number
    return rand() % 900000000 + 100000000;
}

void print_employee(Employee emp) {
    printf("Department: %s, Salary: $%d, SSN: %u\n", department_names[emp.department], emp.annual_salary, emp.ssn);
}

int main() {
    // Seed the random number generator
    srand(time(NULL));

    Employee employees[10];

    for (int i = 0; i < 10; i++) {
        employees[i].department = (Department)(i % 5); // Cycle through departments for each employee
        employees[i].annual_salary = generate_random_salary(employees[i].department);
        employees[i].ssn = generate_random_ssn();
    }

    for (int i = 0; i < 10; i++) {
        print_employee(employees[i]);
    }

    return 0;
}
