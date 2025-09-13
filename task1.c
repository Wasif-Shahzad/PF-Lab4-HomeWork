/* Lab 4 - HomeWork - task1.c */
#include <stdio.h>

int main() {
    // TODO: implement task 1
    printf("We offer: \n");
    printf("1. Small pizza\n");
    printf("2. Medium pizza\n");
    printf("3. Large pizza\n");
    int choice;
    printf("Enter your choice(1-3): ");
    scanf("%d", &choice);
    if(choice == 1) {
        printf("You have chosen Small pizza\n");
    } else if(choice == 2) {
        printf("You have chosen Medium pizza\n");
    } else if(choice == 3) {
        printf("You have chosen Large pizza\n");
    } else {
        printf("Invalid choice\n");
    }
    return 0;
}
