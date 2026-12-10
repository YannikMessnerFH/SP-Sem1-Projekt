//Projekt Strukturieretes Programmieren - Projekt Algorithmus
#include <stdio.h>
#include <stdbool.h>

int Generator(int height, int width, bool queerformat, char Feld[15][15])
{
    // Function implementation
    int ghosthousecenter_w = (width / 2)-1;
    int ghosthousecenter_h = (height / 2)-1;
    bool widthisuneven = (width % 2 == 1);
    printf("Generating the game field...\n");
    int row, col;
    col = 0;
    while (col < width) {
        Feld[row][col] = 'X'; // Top wall
        col += 1    ;
    }
    col = 0;
    row = 1;
    while (true)
    {
        if (col == 0)
        {
            Feld[row][col] = 'X'; // Left wall
        }

        else if (col == width - 1)
        {
            Feld[row][col] = 'X'; // Right wall
        }
        //Ghosthouse Generation Uneven Width
        else if (row >= ghosthousecenter_h - 1 && row <= ghosthousecenter_h + 1 && col >= ghosthousecenter_w - 2 && col <= ghosthousecenter_w + 2 && widthisuneven)
        {
            if ((row == ghosthousecenter_h - 1 && col != ghosthousecenter_w)  || row == ghosthousecenter_h + 1 || col == ghosthousecenter_w - 2 || col == ghosthousecenter_w + 2)
            {
                Feld[row][col] = 'X'; // Ghosthouse Wall
            }
            
            else
            {
                Feld[row][col] = 'G'; // Ghosthouse Walkable Field
            }
        }
        // Warp Portal Generation
        /*
        else if (row == ghosthousecenter_h && col == ghosthousecenter_w)
        {
            Feld[row][col] = 'I'; // Warp Portal
        }
        */
        else if (Feld[row-1][col-1] == 'O' && Feld[row-1][col] == 'O' && Feld[row][col-1] == 'O')
        {
            //2x2 block of walkable fields detected, place a wall to prevent it
            Feld[row][col] = 'X'; // Wall
        }
        
        else if (row == height - 1)
        {
            Feld[row][col] = 'X'; // Bottom wall
        }
        else{
            Feld[row][col] = 'O'; // Walkable field
        }
        // Generate the game field based on height, width, and format
        // Fill the array with appropriate characters
        // For example, 'X' for walls, 'O' for walkable fields, etc.
        // This is a placeholder for the actual generation logic
        // Exit the loop after generation
        if (row == height - 1 && col == width - 1) {
            break; // Exit the loop after filling the last cell
        }
        col += 1;
        if (col == width) {
            col = 0;
            row += 1;
        }
    }
    return 0;
}

int main()
{
    int height, width;
    char formatChoice;
    char Feld[15][15];
    bool queerformat;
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
    Generator(height, width, queerformat, Feld);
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
                printf("%c ", Feld[i][j]);
            }
            printf("\n    ");
        }
        printf("-------------------------------------------------------\n");
    }
}