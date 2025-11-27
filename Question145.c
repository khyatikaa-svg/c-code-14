#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

// Function to find top student and return the structure
struct Student findTopStudent(struct Student s[], int n) {
    int maxIndex = 0;

    for (int i = 1; i < n; i++) {
        if (s[i].marks > s[maxIndex].marks) {
            maxIndex = i;
        }
    }

    return s[maxIndex];  // Returning the structure
}

int main() {
    struct Student s[5];

    printf("Enter details of 5 students:\n");

    for (int i = 0; i < 5; i++) {
        printf("\nStudent %d\n", i + 1);
        printf("Enter name: ");
        scanf("%s", s[i].name);

        printf("Enter roll number: ");
        scanf("%d", &s[i].roll_no);

        printf("Enter marks: ");
        scanf("%f", &s[i].marks);
    }

    // Call function to get the top student
    struct Student top = findTopStudent(s, 5);

    printf("\n--- Top Student ---\n");
    printf("Name      : %s\n", top.name);
    printf("Roll No   : %d\n", top.roll_no);
    printf("Marks     : %.2f\n", top.marks);

    return 0;
}
