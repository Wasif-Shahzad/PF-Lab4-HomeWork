/* Lab 4 - HomeWork - task10.c */
#include <stdio.h>

int main() {
    // TODO: implement task 10
    // prizes for small pizza: 8, 15, 21
    // prizes for medium pizza: 10 17, 23
    // prizes for large pizza: 12, 19, 25
    printf("We offer: \n");
    printf("1. Small pizza\n");
    printf("2. Medium pizza\n");
    printf("3. Large pizza\n");

    int choice, pizza_quantity;
    printf("Enter your choice(1-3): ");
    scanf("%d", &choice);
    printf("\n");
    
    double total_cost = 0, basic_cost = 0;
    
    if(choice == 1) {
        printf("You have chosen Small pizza\n");
        printf("A small pizza costs $8\n");
        printf("How many pizzas do you want? ");
        scanf(" %d", &pizza_quantity);
        if(pizza_quantity == 1) {
            total_cost = basic_cost = 8;
        } else {
            printf("\n");
            printf("Check our multi-pizza deals\n");
            printf("2 small pizzas cost $15\n");
            printf("3 small pizzas cost $21\n");
            printf("How many pizzas do you want? ");
            scanf(" %d", &pizza_quantity);
            if(pizza_quantity == 2) {
                total_cost = basic_cost = 15;
            } else if(pizza_quantity == 3) {
                total_cost = basic_cost = 21;
            } else {
                printf("We don't have that many pizzas\n");
                return 0;
            }
        }
    } else if(choice == 2) {
        printf("You have chosen Medium pizza\n");
        printf("A medium pizza costs $10\n");
        printf("How many pizzas do you want? ");
        scanf(" %d", &pizza_quantity);
        if(pizza_quantity == 1) {
            total_cost = basic_cost = 10;
        } else {
            printf("\n");
            printf("Check our multi-pizza deals\n");
            printf("2 medium pizzas cost $17\n");
            printf("3 medium pizzas cost $23\n");
            printf("How many pizzas do you want? ");
            scanf(" %d", &pizza_quantity);
            if(pizza_quantity == 2) {
                total_cost = basic_cost = 17;
            } else if(pizza_quantity == 3) {
                total_cost = basic_cost = 23;
            } else {
                printf("We don't have that many pizzas\n");
                return 0;
            }
        }
    } else if(choice == 3) {
        printf("You have chosen Large pizza\n");
        printf("A large pizza costs $12\n");
        printf("How many pizzas do you want? ");
        scanf(" %d", &pizza_quantity);
        if(pizza_quantity == 1) {
            total_cost = basic_cost = 12;
        } else {
            printf("\n");
            printf("Check our multi-pizza deals\n");
            printf("2 large pizzas cost $19\n");
            printf("3 large pizzas cost $25\n");
            printf("How many pizzas do you want? ");
            scanf(" %d", &pizza_quantity);
            if(pizza_quantity == 2) {
                total_cost = basic_cost = 19;
            } else if(pizza_quantity == 3) {
                total_cost = basic_cost = 25;
            } else {
                printf("We don't have that many pizzas\n");
                return 0;
            }
        }
    } else {
        printf("Invalid choice\n");
        return 0;
    }

    printf("\n");
    printf("We offer: \n");
    printf("Regular crust for $0\n");
    printf("Thin crust for $1\n");
    printf("Stuffed crust for $2\n");
    int crust_choice;
    printf("Enter your choice(1-3): ");
    scanf(" %d", &crust_choice);
    if(crust_choice == 2) {
        total_cost += 1;
    } else if(crust_choice == 3) {
        total_cost += 2;
    } else if(crust_choice != 1) {
        printf("Invalid choice\n");
        return 0;
    }

    printf("\n");
    printf("Do you need extra cheese? (Y/N) ");
    char choice_cheese;
    scanf(" %c", &choice_cheese);
    if(choice_cheese == 'Y' || choice_cheese == 'y') {
        total_cost += 1.5;
    }

    printf("\n");
    int time;
    printf("What time is it? (0-23): ");
    scanf(" %d", &time);
    if(time >= 11 && time <= 14) {
        printf("\nYou've gotten a 10%% discount\n");
        double discount = total_cost * 0.1;
        total_cost -= discount;
    }

    printf("\n");
    char is_student;
    printf("Do you have a student ID? (Y/N) ");
    scanf(" %c", &is_student);
    if(is_student == 'Y' || is_student == 'y') {
        printf("You've gotten a $2 discount\n");
        total_cost -= 2;
    }

    if(pizza_quantity == 3 && crust_choice == 3) {
        printf("\n");
        printf("You get free garlic bread!\n");
    }

    printf("\nIs it delivery or pickup?\n");
    printf("1. Delivery ($3 extra)\n");
    printf("2. Pickup (no extra charge)\n");
    int delivery_choice;
    printf("Enter your choice(1-2): ");
    scanf(" %d", &delivery_choice);
    if(delivery_choice == 1) {
        total_cost += 3;
    } else if(delivery_choice != 2) {
        printf("Invalid choice\n");
        return 0;
    }

    printf("\n------Receipt------\n");
    if(choice == 1) {
        printf("Pizza type: Small pizza\n");
        printf("Base price: $%.2f\n", basic_cost);
    } else if(choice == 2) {
        printf("Pizza type: Medium pizza\n");
        printf("Base price: $%.2f\n", basic_cost);
    } else if(choice == 3) {
        printf("Pizza type: Large pizza\n");
        printf("Base price: $%.2f\n", basic_cost);
    }
    if(crust_choice == 1) {
        printf("Crust type: Regular crust ($0)\n");
    } else if(crust_choice == 2) {
        printf("Crust type: Thin crust ($1)\n");
    } else if(crust_choice == 3) {
        printf("Crust type: Stuffed crust ($2)\n");
    }
    if(choice_cheese == 'Y' || choice_cheese == 'y') {
        printf("Extra cheese: $1.5\n");
    }
    if(time >= 11 && time <= 14) {
        printf("Discount for time(11-14): 10%% off\n");
    }
    if(is_student == 'Y' || is_student == 'y') {
        printf("Student discount: $2 off\n");
    }
    if(delivery_choice == 1) {
        printf("Delivery charge: $3\n");
    } else {
        printf("Pickup: No extra charge\n");
    }
    if(pizza_quantity == 3 && crust_choice == 3) {
        printf("Free garlic bread\n");
    }
    printf("-------------------\n");
    printf("Your total is $%.2f\n", total_cost);
    return 0;
}
