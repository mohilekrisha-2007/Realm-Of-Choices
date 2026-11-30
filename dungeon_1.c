#include<stdio.h>
int main() {
    int state = 0;   
    int choice;
     while (state != -1) {
        switch (state) {
        case 0: // dungeon cell
            printf("Imagine you wake up in a cold dark dungeon cell.\n");
            printf ("Your hands are cold and feet are numb.\n");
            printf("To your left is a rusty door.\n"); 
            printf ("To your right is a dark hole.\n");
            // Available Choices
            printf("1. Exit through the rusty door.\n");
            printf("2. Investigate that hole.\n");
            // Enter Choices
            printf ("Enter your Choice (1 or 2):");
            scanf("%d", &choice);
            if (choice == 1) state = 1;
            else if (choice == 2) state = 3;
            else printf("Invalid choice!\n");
            break;

        case 1: // walk through the door
            printf("You open the rusty door and walk down a long corridor.\n");
            printf("At the end, there's a big metallic door. It's locked.\n");
            printf("1. Go back\n");
            printf("2. Search for the key\n");
            scanf("%d", &choice);
            if (choice == 1) state = 0;
            else if (choice == 2) state = 2;
            else printf("Invalid choice!\n");
            break;

        case 2: // Find the key
            printf("You start searching, after a long time you find a shiny key!\n");
            printf("What would you do next?\n");
            printf("1. Use the key and escape the dungeon cell.\n");
            printf("2. Keep the key and go back.\n");
            scanf("%d", &choice);
            if (choice == 1) state = 4;
            else if (choice == 2) state = 0;
            else printf("Invalid choice!\n");
            break;

        case 3: // What do you see in the hole
            printf("You approach the hole... It's pitch dark.You can't see anything.\n");
            printf("You try to feel around but find only dirt.\n");
            printf("You return to where you were.\n");
            state = 0;
            break;

        case 4: // Exit
            printf("HOORAY! You used the key and escaped the dungeon!\n");
            state = -1; // end game
            break;
        }
    }

    return 0;
}
