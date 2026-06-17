c'''
#include <stdio.h>

int main() {
    int n, i;
    char name[50];
    int status;
    int present = 0, absent = 0;

    printf("Enter the order number: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        printf("\n Student number %d\n", i);

        printf("Enter student name: ");
        scanf("%s", name);

        printf("the condition (1 = Present ، 0 = Absent): ");
        scanf("%d", &status);

        if(status == 1)
            present++;
        else
            absent++
    }

    printf("\n-----Report -----\n");
    printf("Number of attendees = %d\n", present);
    printf("Number of adsentees = %d\n", absent);

    return 0;
}
