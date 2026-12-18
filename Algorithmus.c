//Projekt Strukturieretes Programmieren - Projekt Algorithmus
#include <stdio.h>
#include <stdbool.h>

int DisplayMap(int height, int width, char Feld[60][60])
{
    //Umwandeln des des Charfelds in eine lesbare Form und Ausgabe auf der Konsole
    int row, col;
    row = 0;
    col = 0;
    char DisplayFeld[60][60] = {0}; // Initialize the display array with zeros
    while (row < height)
    {
        while (col < width)
        {
                if (Feld[row][col] == 'O')
                {
                DisplayFeld[row][col] = ' '; // Fill empty cells with walkable field character
                }
                else if (Feld[row][col] == 'X')
                {
                // All surrounding cells are walls
                    if (Feld[row-1][col] == 'X' && Feld[row][col-1] == 'X' && Feld[row+1][col] == 'X' && Feld[row][col+1] == 'X')
                    {
                        DisplayFeld[row][col] = 0xCE; // Fill wall cells with wall character
                    }
                    // 3 Surrounding cells are walls
                    else if (Feld[row-1][col] == 'X' && Feld[row][col+1] == 'X' && Feld[row][col-1] == 'X')
                    {
                        DisplayFeld[row][col] = 0xCA; // Fill wall cells with wall character
                    }
                    else if (Feld[row+1][col] == 'X' && Feld[row][col-1] == 'X' && Feld[row-1][col] == 'X')
                    {
                        DisplayFeld[row][col] = 0xB9; // Fill wall cells with wall character
                    }
                    else if (Feld[row+1][col] == 'X' && Feld[row][col-1] == 'X' && Feld[row][col+1] == 'X')
                    {
                        DisplayFeld[row][col] = 0xCB; // Fill wall cells with wall character
                    }
                    else if (Feld[row+1][col] == 'X' && Feld[row-1][col] == 'X' && Feld[row][col+1] == 'X')
                    {
                        DisplayFeld[row][col] = 0xCC; // Fill wall cells with wall character
                    }
                    // 2 Surrounding cells are walls
                    else if (Feld[row-1][col] == 'X' && Feld[row][col-1] == 'X')
                    {
                        DisplayFeld[row][col] = 0xBC; // Fill wall cells with wall character
                    }
                    else if (Feld[row+1][col] == 'X' && Feld[row][col-1] == 'X')
                    {
                        DisplayFeld[row][col] = 0xBB; // Fill wall cells with wall character
                    }
                    else if (Feld[row+1][col] == 'X' && Feld[row][col+1] == 'X')
                    {
                        DisplayFeld[row][col] = 0xC9; // Fill wall cells with wall character
                    }
                    else if (Feld[row-1][col] == 'X' && Feld[row][col+1] == 'X')
                    {
                        DisplayFeld[row][col] = 0xC8; // Fill wall cells with wall character
                    }
                    else if (Feld[row-1][col] == 'X' && Feld[row+1][col] == 'X')
                    {
                        DisplayFeld[row][col] = 0xBA; // Fill wall cells with wall character
                    }
                    else if (Feld[row][col+1] == 'X' && Feld[row][col-1] == 'X')
                    {
                        DisplayFeld[row][col] = 0xCD; // Fill wall cells with wall character
                    }
                    // 1 Surrounding cell is a wall
                    else if (Feld[row-1][col] == 'X' || Feld[row+1][col] == 'X')
                    {
                        DisplayFeld[row][col] = 0xBA; // Fill wall cells with wall character
                    }
                    else if (Feld[row][col+1] == 'X' || Feld[row][col-1] == 'X')
                    {
                        DisplayFeld[row][col] = 0xCD; // Fill wall cells with wall character
                    }
                    // No surrounding cells are walls
                    else
                    {
                        DisplayFeld[row][col] = 0xCF; // Fill wall cells with wall character
                    }
                }
                else if (Feld[row][col] == 'G')
                {
                    DisplayFeld[row][col] = 0x23; // Fill ghost house cells with ghost house character
                }
                /*else if (Feld[row][col] == 'I')
                {
                    DisplayFeld[row][col] = 0xA7; // Fill warp portal cells with warp portal character
                }*/
                else if (Feld[row][col] == 'P')
                {
                    DisplayFeld[row][col] = 0xDB; // Fill spawn field cells with spawn field character
                }
                col += 1;
            }
            col = 0;
            row += 1;
        }
        // Display the array
        //printf("Das Spielfeld wird mit folgenden Zeichen dargestellt: \n X ist eine Wand \n O ist ein begehbares Feld \n G ist ein Feld des Geisterhauses \n I ist das Warpportal \n P ist das Spawnfeld \n Spielfeld: \n ");
        printf("Spielfeld: \n ");
        printf("-------------------------------------------------------\n    ");
        for (int i = 0; i < height; i++)
        {
            for (int j = 0; j < width; j++)
            {
                printf("%c", DisplayFeld[i][j]);
            }
            printf("\n    ");
        }
        printf("-------------------------------------------------------\n");

        printf("Spielfeld: \n ");
        printf("-------------------------------------------------------\n    ");
        for (int i = 0; i < height; i++)
        {
            for (int j = 0; j < width; j++)
            {
                printf("%c", Feld[i][j]);
            }
            printf("\n    ");
        }
        printf("-------------------------------------------------------\n");

    return 0;
}

int CreateGhosthouse(bool widthisuneven, int ghosthousecenter_w, int ghosthousecenter_h, char Feld[60][60])
{
    // Function implementation
    int i;
    //Ghosthouse Generation
    while (true)
    {
        if (widthisuneven)
        {
            i = -2;
            while (i <= 2)
            {
                Feld[ghosthousecenter_h-1][ghosthousecenter_w + i] = 'X'; // Top Wall of the ghost house
                i += 1;
            }
            i = -2;
            while (i <= 2)
            {                
                Feld[ghosthousecenter_h+1][ghosthousecenter_w + i] = 'X'; // Bottom Wall of the ghost house
                i += 1;
            } 
            Feld[ghosthousecenter_h][ghosthousecenter_w + 2] = 'X';
            Feld[ghosthousecenter_h][ghosthousecenter_w - 2] = 'X';
            Feld[ghosthousecenter_h][ghosthousecenter_w] = 'G'; // Center of the ghost house
            Feld[ghosthousecenter_h][ghosthousecenter_w - 1] = 'G'; // Left of the center
            Feld[ghosthousecenter_h][ghosthousecenter_w + 1] = 'G'; // Right of the center
            Feld[ghosthousecenter_h - 1][ghosthousecenter_w] = 'G'; // Above the center
            //Create the walkable fields around the ghost house
            i = -3;
            while (i <= 3)
            {
                Feld[ghosthousecenter_h-2][ghosthousecenter_w + i] = 'O'; 
                i += 1;
            }
            i = -3;
            while (i <= 3)
            {
                Feld[ghosthousecenter_h+2][ghosthousecenter_w + i] = 'O'; 
                i += 1;
            }
            i = -2;
            while (i <= 2)
            {
                Feld[ghosthousecenter_h-i][ghosthousecenter_w - 3] = 'O'; 
                i += 1;
            }
            i = -2;
            while (i <= 2)
            {
                Feld[ghosthousecenter_h+i][ghosthousecenter_w + 3] = 'O'; 
                i += 1;
            }
            break; // Exit the loop after generating the ghost house

        }
        else
        {
            i = -2;
            while (i <= 3)
            {
                Feld[ghosthousecenter_h-1][ghosthousecenter_w + i] = 'X'; // Top Wall of the ghost house
                i += 1;
            }
            i = -2;
            while (i <= 3)
            {
                Feld[ghosthousecenter_h+1][ghosthousecenter_w + i] = 'X'; // Bottom Wall of the ghost house
                i += 1;
            } 
            Feld[ghosthousecenter_h][ghosthousecenter_w + 3] = 'X';
            Feld[ghosthousecenter_h][ghosthousecenter_w - 2] = 'X';
            Feld[ghosthousecenter_h][ghosthousecenter_w] = 'G'; // Center of the ghost house
            Feld[ghosthousecenter_h][ghosthousecenter_w - 1] = 'G'; // Left of the center
            Feld[ghosthousecenter_h][ghosthousecenter_w + 1] = 'G'; // Right of the center
            Feld[ghosthousecenter_h][ghosthousecenter_w + 2] = 'G'; // Right of the center
            Feld[ghosthousecenter_h - 1][ghosthousecenter_w] = 'G'; // Above the center
            Feld[ghosthousecenter_h - 1][ghosthousecenter_w+1] = 'G'; // Above the center
             //Create the walkable fields around the ghost house
            i = -3;
            while (i <= 3)
            {
                Feld[ghosthousecenter_h-2][ghosthousecenter_w + i] = 'O'; 
                i += 1;
            }
            i = -3;
            while (i <= 3)
            {
                Feld[ghosthousecenter_h+2][ghosthousecenter_w + i] = 'O'; 
                i += 1;
            }
            i = -2;
            while (i <= 2)
            {
                Feld[ghosthousecenter_h-i][ghosthousecenter_w - 3] = 'O'; // Top Wall of the ghost house
                i += 1;
            }
            i = -2;
            while (i <= 2)
            {
                Feld[ghosthousecenter_h+i][ghosthousecenter_w + 4] = 'O'; // Bottom Wall of the ghost house
                i += 1;
            }
            break; // Exit the loop after generating the ghost house
        }

    }
    return 0;
}

int Generator(int height, int width, bool queerformat, char Feld[60][60], int seed)
{
    // Function implementation
    int ghosthousecenter_w = (width / 2);
    int ghosthousecenter_h = (height / 2);
    bool widthisuneven = (width % 2 == 1);
    printf("Generating the game field...\n");
    int row, col;
    col = 0;
    // Top wall
    while (col < width) {
        Feld[row][col] = 'X'; // Top wall
        col += 1    ;
    }
    CreateGhosthouse(widthisuneven, ghosthousecenter_w, ghosthousecenter_h, Feld);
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
        else if (Feld[row][col] == 'G' || Feld[row][col] == 'X' || Feld[row][col] == 'I' || Feld[row][col] == 'O')
        {
            // Do nothing, keep the ghost house field as is
        }
        //Generation around the Ghosthouse
        else if (Feld[row+1][col] == 'O')
        {
            if (Feld[row-1][col-1] == 'O' && Feld[row-1][col] == 'O' && Feld[row][col-1] == 'O')
            {
                //2x2 block of walkable fields detected, place a wall to prevent it
                Feld[row][col] = 'X'; // Wall
            }
            else if (Feld[row+1][col-1] == 'O' && Feld[row][col-1] == 'O')
            {
                //2x2 block of walkable fields detected, place a wall to prevent it
                Feld[row][col] = 'X'; // Wall
            }
            else if (Feld[row-1][col] == 'X' && Feld[row-1][col+1] == 'O' && Feld[row-1][col+2] == 'X')
            {
                Feld[row][col] = 'X';
            }
            else{                
                Feld[row][col] = 'O'; // Walkable field
            }
        }
        else if (Feld[row][col+1] == 'O')
        {
            if (Feld[row-1][col+1] == 'O' && Feld[row-1][col] == 'O')
            {
                Feld[row][col] = 'X';
            }
            else{
                Feld[row][col] = 'O'; // Walkable field
            }
        }
        // Prevent dead end left from the ghost house
        else if (Feld[row][col+2] == 'O' && Feld[row-1][col] == 'X' && Feld[row-1][col+1] == 'O' && Feld[row-1][col+2] == 'O')
        {
            Feld[row][col] = 'X';
        }
        //Generation at the right Wall
        else if (col+3 == width && Feld[row-1][col] == 'O' && Feld[row-1][col+1] == 'O' && Feld[row-2][col+1] == 'X')
        {
            //prevent dead end at the right wall
            Feld[row][col] = 'X'; // Wall
        }
        else if (row+2 == height && Feld[row][col-1] == 'X' && Feld[row-1][col] == 'O' && Feld[row-1][col+1] == 'O')
        {
            //prevent dead end at the bottom wall
            Feld[row][col] = 'X'; // Wall
        }
        else if (row+2 == height && col+2 == width && (Feld[row][col-1] == 'X' || Feld[row-1][col] == 'X'))
        {
            //prevent dead end at the bottom right
            Feld[row][col] = 'X'; // Wall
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
        // Implementing generation based on seeds or random.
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
    Feld[ghosthousecenter_h+2][ghosthousecenter_w] = 'P'; // Spawn Field
    return 0;
}

int main()
{
    int height, width;
    int seed = 0; // Placeholder for seed value, can be modified as needed
    char formatChoice;
    char Feld[60][60] = {0}; // Initialize the array with zeros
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

        if (formatChoice == 'q' || formatChoice == 'Q')
        {
            queerformat = true;
        }
        else
        {
            queerformat = false;
        }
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
    /*printf("Geben Sie einen Seed-Wert ein (0 für Zufall): ");
    scanf("%d", &seed);
    if (seed == 0) {
        printf("Zufälliger Seed wird generiert...\n");
        seed = rand() % 1000; // Random seed generation with 1000 values may be lowered.
    }
    else {
        printf("Seed-Wert %d wird verwendet.\n", seed);
    }
    */
    Generator(height, width, queerformat, Feld, seed);
    printf("Spielfeld wurde generiert.\n");
    printf("Wollen Sie das Spielfeld anzeigen? (j/n): ");
    char choice;
    scanf(" %c", &choice);
    if (choice == 'j' || choice == 'J')
    {
        DisplayMap(height, width, Feld);
    }
}