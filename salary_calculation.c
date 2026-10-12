#include <stdio.h>

int main() {
    int role;
    int salary;

    printf("Select Job Role:\n");
    printf("1. Manager\n");
    printf("2. Developer\n");
    printf("3. HR\n");

    printf("Enter your choice: ");
    scanf("%d", &role);

    if (role == 1) {
        salary = 40000;
        printf("Job Role: Manager\n");
    }
    else if (role == 2) {
        salary = 30000;
        printf("Job Role: Developer\n");
    }
    else if (role == 3) {
        salary = 35000;
        printf("Job Role: HR\n");
    }
    else {
        printf("Invalid job role!\n");
        return 0;
    }

    printf("Basic Salary: Rs. %d\n", salary);

    return 0;
}
