#include <stdio.h>

struct Student {
    int roll_no;
    char name[50];
    char gender[10];
    float marks;
};

int main() {
    struct Student s[100], temp;
    int n, i, j, roll, found = 0;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("\nEnter details of student %d\n", i + 1);
        printf("Roll No: ");
        scanf("%d", &s[i].roll_no);
        printf("Name: ");
        scanf(" %[^\n]", s[i].name);
        printf("Gender: ");
        scanf(" %s", s[i].gender);
        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }

    printf("\nStudent Details:\n");
    for(i = 0; i < n; i++) {
        printf("\nRoll No: %d", s[i].roll_no);
        printf("\nName: %s", s[i].name);
        printf("\nGender: %s", s[i].gender);
        printf("\nMarks: %.2f\n", s[i].marks);
    }

    for(i = 0; i < n - 1; i++) {
        for(j = 0; j < n - 1 - i; j++) {
            if(s[j].marks < s[j + 1].marks) {
                temp = s[j];
                s[j] = s[j + 1];
                s[j + 1] = temp;
            }
        }
    }

    printf("\nStudents Sorted by Marks (Descending Order):\n");
    for(i = 0; i < n; i++) {
        printf("\nRoll No: %d", s[i].roll_no);
        printf("\nName: %s", s[i].name);
        printf("\nGender: %s", s[i].gender);
        printf("\nMarks: %.2f\n", s[i].marks);
    }

    printf("\nEnter roll number to search: ");
    scanf("%d", &roll);

    for(i = 0; i < n; i++) {
        if(s[i].roll_no == roll) {
            printf("\nStudent Found:");
            printf("\nRoll No: %d", s[i].roll_no);
            printf("\nName: %s", s[i].name);
            printf("\nGender: %s", s[i].gender);
            printf("\nMarks: %.2f", s[i].marks);
            found = 1;
            break;
        }
    }

    if(found == 0)
        printf("\nStudent not found");

    return 0;
}
