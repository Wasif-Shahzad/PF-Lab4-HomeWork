/* Lab 4 - HomeWork - task3.c */
#include <stdio.h>

int main() {
    // TODO: implement task 3
    printf("1 pizza costs $8\n");
    printf("2 pizzas cost $15\n");
    printf("3 pizzas cost $21\n");
    printf("How many pizzas do you want? ");
    int quantity;
    scanf("%d", &quantity);
    if(quantity == 1) {
        printf("Your ordered 1 pizza which costs $8\n");
    } else if(quantity == 2) {
        printf("Your ordered 2 pizzas which cost $15\n");
    } else if(quantity == 3) {
        printf("Your ordered 3 pizzas which cost $21\n");
    } else {
        printf("We don't have that many pizzas\n");
    }
    return 0;
}
