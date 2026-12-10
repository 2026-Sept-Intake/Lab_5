#include <stdio.h>

int main(void){

    char status;

    for (int i = 1; i <= 5; i++) {

        printf("Enter status of order %d: ", i);
        scanf(" %c", &status);

        if (status == 'I') {
            printf("Skipping order %d\n", i);
            continue;
        }

        if (status == 'S') {
            printf("Stopping at order %d\n", i);
            break;
        }

        if (status == 'V') {
            printf("Processing order %d\n", i);
        }
    }

    return 0;
}
