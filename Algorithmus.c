//Projekt Strukturieretes Programmieren - Projekt Algorithmus
#include <stdio.h>

void Generator(int height, int width)
{
    // Function implementation
    char array[height][width];

}

main()
{
    int height, width;
    printf("Geben Sie die Höhe des Arrays ein: ");
    scanf("%d", &height);
    printf("Geben Sie die Breite des Arrays ein: ");
    scanf("%d", &width);
    Generator(height, width);
    printf("Array wurde generiert.\n");
    printf("Wollen Sie das Array anzeigen? (j/n): ");
    char choice;
    scanf(" %c", &choice);
    if (choice == 'j' || choice == 'J')
    {
        // Display the array
        for (int i = 0; i < height; i++)
        {
            for (int j = 0; j < width; j++)
            {
                printf("%c ", array[i][j]);
            }
            printf("\n");
        }
    }
}

