#include "save.h"
#include "stdio.h"
#include "stdlib.h"
#include <sys/stat.h>
#include <sys/types.h>

void saveScoreToFile(int score, int highScore)
{
    FILE *filePointer;

    if(score > highScore)
    {
        // Create save directory if it doesn't exist
        #ifdef _WIN32
            _mkdir("save");
        #else
            mkdir("save", 0755);
        #endif

        filePointer = fopen("save/save.txt", "w");

        if(filePointer == NULL)
        {
            printf("\nWarning: Could not save high score to file\n");
            return;
        }

        fprintf(filePointer, "%d", score);
        fclose(filePointer);
    }
};

void getHighScoreFromFile(int *highScore)
{
    FILE *filePointer;
    filePointer = fopen("save/save.txt", "r");
    if(filePointer == NULL)
    {
        // File doesn't exist yet, start with 0
        *highScore = 0;
        return;
    }
    fscanf(filePointer, "%d", highScore);
    fclose(filePointer);
}