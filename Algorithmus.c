//Projekt Strukturieretes Programmieren - Projekt Algorithmus
#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

int Generator(int height, int width, bool queerformat)
{
    // Function implementation
    char array[15][15];
    printf("Generating the game field...\n");
    int row, col;
    while (True)
    {
        if (row == 0){
            while (col )
        }
        // Generate the game field based on height, width, and format
        // Fill the array with appropriate characters
        // For example, 'X' for walls, 'O' for walkable fields, etc.
        // This is a placeholder for the actual generation logic
        break; // Exit the loop after generation
    }
    return 0;
}

int main()
{
    int height, width;
    char formatChoice;
    char array[15][15];
    bool queerformat
    while (true) {
        printf("Wollen sie im normalen Format oder im Queer Format generieren? (n/q): ");    
        scanf(" %c", &formatChoice);
        if (formatChoice != 'n' && formatChoice != 'N' && formatChoice != 'q' && formatChoice != 'Q') {
            printf("Ungültige Eingabe. Bitte geben Sie 'n' für normales Format oder 'q' für Queer Format ein.\n");
            continue; // Prompt again
        }
        else {
            break; // Valid input, exit the loop
        }
        bool queerformat = (formatChoice == 'q' || formatChoice == 'Q');
    }
    if (queerformat)
    {
        printf("Queer Format ausgewählt. Minimalgröße: 15 x 15, Maximalgröße: 51 x 35\n");
    }
    else
    {
        printf("Normales Format ausgewählt. Minimalgröße: 15 x 15, Maximalgröße: 45 x 45\n");
    }
        printf("Geben Sie die Höhe des Spielfelds ein: ");
    while (true) {
        scanf("%d", &height);
        if (queerformat) {
            if (height < 15 || height > 51) {
                printf("Ungültige Höhe. Bitte geben Sie eine Höhe zwischen 15 und 51 ein: ");
                continue; // Prompt again
            }
            else{
                break; // Valid input, exit the loop
            }
        } else {
            if (height < 15 || height > 45) {
                printf("Ungültige Höhe. Bitte geben Sie eine Höhe zwischen 15 und 45 ein: ");
                continue; // Prompt again
            }
            else{
                break; // Valid input, exit the loop
            }
        }
    }
    printf("Geben Sie die Breite des Spielfelds ein: ");
    while (true) {
        scanf("%d", &width);
        if (queerformat) {
            if (width < 15 || width > 35) {
                printf("Ungültige Breite. Bitte geben Sie eine Breite zwischen 15 und 35 ein: ");
                continue; // Prompt again
            }
            else{
                break; // Valid input, exit the loop
            }
        } else {
            if (width < 15 || width > 45) {
                printf("Ungültige Breite. Bitte geben Sie eine Breite zwischen 15 und 45 ein: ");
                continue; // Prompt again
            }
            else{
                break; // Valid input, exit the loop
            }
        }
    }
    Generator(height, width, queerformat);
    printf("Spielfeld wurde generiert.\n");
    printf("Wollen Sie das Spielfeld anzeigen? (j/n): ");
    char choice;
    scanf(" %c", &choice);
    if (choice == 'j' || choice == 'J')
    {
        // Display the array
        printf("Das Spielfeld wird mit folgenden Zeichen dargestellt: \n X ist eine Wand \n O ist ein begehbares Feld \n G ist ein Feld des Geisterhauses \n I ist das Warpportal \n P ist das Spawnfeld \n Spielfeld: \n ");
        printf("-------------------------------------------------------\n    ");
        for (int i = 0; i < height; i++)
        {
            for (int j = 0; j < width; j++)
            {
                printf("%c ", array[i][j]);
            }
            printf("\n    ");
        }
        printf("-------------------------------------------------------\n");
    }
}