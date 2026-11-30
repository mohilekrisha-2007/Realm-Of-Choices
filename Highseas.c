#include <stdio.h>

int main() {
    int choice;

    printf("You wake up in an ancient stone chamber lit by flickering torches.\n");
    printf("The air smells of dust and magic.\n");
    printf("In front of you lies a grand staircase leading upward.\n");
    printf("Behind you, there’s a glowing portal swirling with blue light.\n");

    printf("1. Climb the staircase\n");
    printf("2. Step into the portal\n");
    printf("Choose: ");
    scanf("%d", &choice);

    if (choice == 1) {
        printf("\nYou climb the staircase. At the top, you find a vast library filled with old spellbooks.\n");
        printf("On the central desk, there is a dusty book with a golden lock.\n");

        printf("1. Open the golden-locked book\n");
        printf("2. Search the shelves for something else\n");
        printf("Choose: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("\nYou open the book — inside is a map showing a hidden vault beneath the chamber you woke up in.\n");
            printf("The map marks a symbol of a dragon guarding it.\n\n");

            printf("1. Follow the map to the vault\n");
            printf("2. Close the book and head back\n");
            printf("Choose: ");
            scanf("%d", &choice);

            if (choice == 1) {
                printf("\nYou follow the map and reach a huge stone door engraved with dragon carvings.\n");
                printf("As you touch the carvings, the dragon’s eyes glow, and the door rumbles open.\n\n");

                printf("Inside lies a shimmering crystal pulsing with energy.\n");
                printf("Beside it, a sword rests in stone.\n\n");

                printf("1. Take the crystal\n");
                printf("2. Pull the sword from the stone\n");
                printf("Choose: ");
                scanf("%d", &choice);

                if (choice == 2) {
                    printf("\nHOORAY! You pulled the sword free — it blazes with light,\n");
                    printf("and suddenly, the chamber walls crumble to reveal the outside world.\n");
                    printf("You are free… armed with the weapon of legends! \n");
                } else {
                    printf("\nThe crystal burns your hand! Darkness surrounds you...\n");
                    printf("Your adventure ends here.\n");
                }
            } else {
                printf("\nAs you close the book, the library fades into mist...\n");
                printf("You are lost forever.\n");
            }
        } else {
            printf("\nThe shelves collapse, burying you in dust and rubble...\n");
            printf("Your adventure ends here.\n");
        }
    } else {
        printf("\nYou step into the portal and vanish into the unknown...\n");
        printf("Your adventure ends here.\n");
    }

    return 0;
}
