#include <stdio.h>
#include <string.h>

// Function to clear the input buffer
void clear_buffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF); //Declare the variables
}

int main() {
    int choice;
    int game_state = 1; 
    int game_won = 0;

    printf("Welcome to Underwater Adventure\n");

    // The main game loop will continue untill won
    do {
        switch (game_state) {
            case 1:
                // Initial submarine state
                printf("You're in a dimly lit submarine, the pressure of the deep sea pressing in on all sides.\n");
                printf("An alarm blares, and a message flashes on the screen: CRITICAL HULL BREACH. OXYGEN SUPPLY DEPLETING.\n");
                printf("You need to get to the surface immediately.\n");
                printf("To your left, an airlock door is sealed shut.\n");
                printf("To your right, a small escape pod sits, but the power is off.\n");
                printf("What do you do?\n");
                printf("1. Open the airlock door.\n");
                printf("2. Restore the power to submarine.\n");
                
                // Input loop for 
                printf("Enter your choice:(1 or 2)\n");
                while (scanf("%d", &choice) != 1) {
                    printf("Invalid input. Please enter a number.\n");
                    clear_buffer();
                    printf("Enter your choice:(1 or 2)\n");
                }
                clear_buffer();

                if (choice == 1) {
                    // Airlock path 
                    printf("You open the airlock door. After searching, you find an emergency manual, but it's written in an alien language which you don't understand.\n");
                    printf("You have wasted your precious time. You return to where you started.\n");
                    
                } else if (choice == 2) {
                    // Escape pod path 
                    printf("You choose to restore power to the escape pod. You locate the main power conduit and find the fuses are blown.\n");
                    printf("You search nearby storage lockers and find a new fuse box.\n");
                    printf("You quickly replace the old fuses, and the pod's lights flicker on.\n\n");
                    game_state = 2; // Move to the next scene
                } else {
                    printf("Invalid choice. Please enter 1 or 2.\n");
                }
                break;

            case 2:
                // Escape pod power restored state
                printf("You've successfully restored power to the escape pod.\n");
                printf("What do you do now?\n");
                printf("1. Go back to where you started.\n");
                printf("2. Launch the escape pod and ascend to the surface.\n");
                
                // Input validation loop
                printf("Enter your choice: ");
                while (scanf("%d", &choice) != 1) {
                    printf("Invalid input. Please enter a number.\n");
                    clear_buffer();
                    printf("Enter your choice: ");
                }
                clear_buffer();

                if (choice == 1) {
                    // Return to start
                    printf("You go back to where you started, but the pressure is building rapidly!\n");
                    game_state = 1; // Return to the initial state
                } else if (choice == 2) {
                    // Launch the pod (win condition)
                    printf("You launch the escape pod. The pod shoots upward, the ocean getting brighter as you rise.\n");
                    printf("A few minutes later, you breach the surface and find yourself floating safely in the open ocean.\n");
                    printf("HOORAY! You've escaped the sinking submarine!\n");
                    game_won = 1; // Set the flag to end the game loop
                } else {
                    printf("Invalid choice. Please enter 1 or 2.\n");
                }
                break;
        }
    } while (!game_won);

    printf("Game Over\n");
    return 0;
}