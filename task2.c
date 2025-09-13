/* Lab 4 - HomeWork - task2.c */
#include <stdio.h>

int main() {
    // TODO: implement task 2
    printf("One small pizza costs $8\n");
    printf("How many pizzas do you want? ");
    int quantity;
    scanf("%d", &quantity);
    if(quantity > 1) {
        printf("Check out multi-pizza deals\n");
    } else {
        printf("Your total is $8\n");
    }
    return 0;
}
