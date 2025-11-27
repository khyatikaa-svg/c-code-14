#include <stdio.h>

struct Employee {
    char name[50];
    int id;
    float salary;
};

int main() {
    struct Employee e1, e2;

    // Read employee details from user
    printf("Enter employee name: ");
    scanf("%s", e1.name);

    printf("Enter employee ID: ");
    scanf("%d", &e1.id);

    printf("Enter salary: ");
    scanf("%f", &e1.salary);

    // --- Writing to binary file ---
    FILE *fw = fopen("employee.dat", "wb");
    if (fw == NULL) {
        printf("Error opening file for writing.\n");
        return 1;
    }

    fwrite(&e1, sizeof(struct Employee), 1, fw);
    fclose(fw);

    // --- Reading from binary file ---
    FILE *fr = fopen("employee.dat", "rb");
    if (fr == NULL) {
        printf("Error opening file for reading.\n");
        return 1;
    }

    fread(&e2, sizeof(struct Employee), 1, fr);
    fclose(fr);

    // Display data read from file
    printf("\n--- Employee Details Read From File ---\n");
    printf("Name   : %s\n", e2.name);
    printf("ID     : %d\n", e2.id);
    printf("Salary : %.2f\n", e2.salary);

    return 0;
}
