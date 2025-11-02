#include <stdio.h>

int main() {
    int marks[100], n, count = 0;

    printf("Enter number of students: ");
    scanf("%d", &n);

    printf("Enter marks of %d students:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &marks[i]);
    }

    printf("Students who scored 99:\n");
    for (int i = 0; i < n; i++) {
        if (marks[i] == 99) {
            printf("Student %d (Index %d)\n", i + 1, i);
            count++;
        }
    }

    printf("Total students who scored 99: %d\n", count);

    return 0;
}