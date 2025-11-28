
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>

int main(void) {
    srand(time(NULL));
    int height = 0;
    printf("Enter tree height: ");
    scanf("%d", &height);

    const char *colors[] = {
        "\033[31m", // red
        "\033[32m", // green
        "\033[33m", // yellow
        "\033[34m", // blue
        "\033[35m", // magenta
        "\033[36m", // cyan
    };
    int num_colors = sizeof(colors) / sizeof(colors[0]);

    while (1) {
        printf("\033[H\033[J");

        for (int i = 1; i <= height; i++) {
            int stars = (i * 2) - 1;
            int space = height - i + 1;

            for (int j = 0; j < space; j++)
                printf(" ");

            for (int j = 0; j < stars; j++) {
                int r = rand() % num_colors;
                printf("%s*\033[0m", colors[r]);
            }

            printf("\n");
        }

        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < height; j++)
                printf(" ");
            printf("*\n");
        }

        printf("\n Merry Christmas!!!! (ignore the star string forming above the tree idk how to fix)");
        sleep(1);
    }


    return 0;
}

