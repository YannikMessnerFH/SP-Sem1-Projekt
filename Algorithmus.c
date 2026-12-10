//Projekt Strukturieretes Programmieren - Projekt Algorithmus
#include <stdio.h>
#include <stdlib.h>

int Generator(int height, int width, bool queerformat, int *ErrorCode)
{
    // Function implementation
    char array[height][width];
    printf("Generating the game field...\n");
    *ErrorCode = 0;
    return 0;
}

int main()
{
    char errorMessages[5][100] = {
        "Fehler: Unbekannter Fehler aufgetreten.",
        "Fehler: Ungültige Höhe oder Breite. Bitte geben Sie positive Werte ein.",
        "Fehler: Die Höhe und Breite überschreiten die maximalen Grenzen.",
        "Fehler: Das Spielfeld konnte nicht generiert werden.",
        "Fehler: Ungültige Eingabe. Bitte geben Sie 'j' oder 'n' ein."
        
    };
    printf("Wollen sie im normalen Format oder im Queer Format generieren? (n/q): ");
    char formatChoice;
    scanf(" %c", &formatChoice);
    bool queerformat = (formatChoice == 'q' || formatChoice == 'Q');
    int height, width;
    if (queerformat)
    {
        printf("Queer Format ausgewählt. Maximalgröße: 51 x 35\n");
    }
    else
    {
        printf("Normales Format ausgewählt. Maximalgröße: 45 x 45\n");
    }
    printf("Geben Sie die Höhe des Spielfelds ein: ");
    scanf("%d", &height);
    printf("Geben Sie die Breite des Spielfelds ein: ");
    scanf("%d", &width);
    int ErrorCode = 0;
    try{
        Generator(height, width, queerformat, &ErrorCode);
        }
    except{
        printf("%s\n", errorMessages[ErrorCode]);
        printf("\n");
        return 1;
    }
    printf("Spielfeld wurde generiert.\n");
    printf("Wollen Sie das Spielfeld anzeigen? (j/n): ");
    char choice;
    scanf(" %c", &choice);
    if (choice == 'j' || choice == 'J')
    {
        // Display the array
        printf("Das Spielfeld wird mit folgenden Zeichen dargestellt:\n
                    X ist eine Wand\n
                    O ist ein begehbares Feld\n
                    G ist ein Feld des Geisterhauses\n
                    I ist das Warpportal\n
                    P ist das Spawnfeld\n
                Spielfeld:\n");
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

