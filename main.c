#include <stdio.h>
#include "mylib.h"
#include "arraylib.h"

int main(void) {
    int choice, num;
    do {
        printf("\n===== MENU =====\n");
        printf("1. Check Armstrong Number\n");
        printf("2. Check Adams Number\n");
        printf("3. Check Prime Palindrome Number\n");
        printf("4. Array Operations Demo\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 5) {
            printf("Exiting program.\n");
            break;
        }

        switch (choice) {
            case 1:
                printf("Enter number: ");
                scanf("%d", &num);
                printf(isArmstrong(num) ? "%d is Armstrong\n" : "%d is NOT Armstrong\n", num);
                break;
            case 2:
                printf("Enter number: ");
                scanf("%d", &num);
                printf(isAdams(num) ? "%d is Adams\n" : "%d is NOT Adams\n", num);
                break;
            case 3:
                printf("Enter number: ");
                scanf("%d", &num);
                printf(isPrimePalindrome(num) ? "%d is Prime Palindrome\n" : "%d is NOT Prime Palindrome\n", num);
                break;
            case 4: {
                int a[] = {3, 1, 4, 1, 5};
                int n = 5;
                printf("Array: ");
                displayArray(a, n);
                printf("Max index: %d\n", findMaxIndex(a, n));
                reverseArray(a, n);
                printf("Reversed array: ");
                displayArray(a, n);
                break;
            }
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 5);
    return 0;
}

