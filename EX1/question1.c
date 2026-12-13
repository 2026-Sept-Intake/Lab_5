#include <stdio.h>

int main() {
    float gpa;

    printf("Enter GPA: ");
    scanf("%f", &gpa);

    if (gpa >= 0 && gpa <= 4) {
        if (gpa < 1.0) {
            printf("Failed semester - registration suspended\n");
        }
        else if (gpa < 2.0) {
            printf("On probation for next semester\n");
        }
        else if (gpa < 3.0) {
            // No message
        }
        else if (gpa < 3.5) {
            printf("Dean's list for semester\n");
        }
        else {
            printf("Highest honors for semester\n");
        }
    }
    else {
        printf("Invalid GPA\n");
    }

    return 0;
}
