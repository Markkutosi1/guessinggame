#include <stdio.h>

int main() {
    // Each array represents one of the 5 cards from your image
    int card1[] = {1, 3, 5, 7, 9, 11, 13, 15, 17, 19, 21, 23, 25, 27, 29, 31};
    int card2[] = {2, 3, 6, 7, 10, 11, 14, 15, 18, 19, 22, 23, 26, 27, 30, 31};
    int card3[] = {4, 5, 6, 7, 12, 13, 14, 15, 20, 21, 22, 23, 28, 29, 30, 31};
    int card4[] = {8, 9, 10, 11, 12, 13, 14, 15, 24, 25, 26, 27, 28, 29, 30, 31};
    int card5[] = {16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31};

    // A pointer array to make it easy to loop through all cards
    int* cards[] = {card1, card2, card3, card4, card5};
    int guess = 0;
    char answer;

    printf("Think of a number between 1 and 31...\n\n");

    for (int i = 0; i < 5; i++) {
        printf("--- CARD %d ---\n", i + 1);
        
        // Print the numbers in a 4x4 grid like the image
        for (int j = 0; j < 16; j++) {
            printf("%d\t", cards[i][j]);
            if ((j + 1) % 4 == 0) {
                printf("\n");
            }
        }

        printf("\nIs your number on this card? (y/n): ");
        
        // " %c" with a space handles the newline character from the Enter key
        scanf(" %c", &answer);

        if (answer == 'y' || answer == 'Y') {
            // Add the first number of the current card (1, 2, 4, 8, or 16)
            guess += cards[i][0];
        }
        printf("\n");
    }

    printf("------------------------------\n");
    printf("Your secret number is: %d\n", guess);
    printf("------------------------------\n");

    return 0;
}