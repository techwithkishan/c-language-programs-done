#include <stdio.h>

void printIndianFlag() {
    int width = 60; // Width of the flag representation
    int height = 9; // Height of the flag representation
    int stripeHeight = height / 3; // Height of each stripe

    // Print Saffron Stripe
    for (int i = 0; i < stripeHeight; i++) {
        for (int j = 0; j < width; j++) {
            printf("=");
        }
        printf("\n");
    }

    // Print White Stripe with Ashoka Chakra
    for (int i = 0; i < stripeHeight; i++) {
        for (int j = 0; j < width; j++) {
            if (i == stripeHeight / 2 && j >= width / 4 && j < 3 * width / 4) {
                // Simple representation of the Ashoka Chakra
                if (j == width / 2) {
                    printf("*");
                } else {
                    printf(" ");
                }
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }

    // Print Green Stripe
    for (int i = 0; i < stripeHeight; i++) {
        for (int j = 0; j < width; j++) {
            printf("=");
        }
        printf("\n");
    }
}

int main() {
    printIndianFlag();
    return 0;
}
