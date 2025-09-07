#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int height;

    // Prompt user until they enter a height between 1 and 8
    do
    {
        height = get_int("Height: ");
    }
    while (height < 1 || height > 8);

    // Loop over each row
    for (int i = 0; i < height; i++)
    {
        // Print spaces (height - row - 1)
        for (int j = 0; j < height - i - 1; j++)
        {
            printf(" ");
        }

        // Print left hashes
        for (int k = 0; k <= i; k++)
        {
            printf("#");
        }

        // Print gap
        printf("  ");

        // Print right hashes
        for (int k = 0; k <= i; k++)
        {
            printf("#");
        }

        // Newline after each row
        printf("\n");
    }
}
