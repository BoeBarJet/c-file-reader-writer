#include <stdio.h>
#include <stdlib.h>
#include <time.h>

FILE* openFile(char *fileName,char *mode){
        FILE* file;
        file = fopen(fileName, mode);
        if (file == NULL){
            printf("Error opening file.");
            exit(0);
        } 

    return file;
}

void main()
{
    int choice;
    char fileName[256];
    char fileText[256];
    FILE *file;

    printf("Make a choice:\n");
    printf("1. (Write a new file)\n");
    printf("2. (Read a file)\n");
    printf("3. (Exit)\n");
    scanf("%d", &choice);

    if (choice == 1)
    {   
        printf("Enter file name: \n");
        scanf("%s", fileName);
        while(getchar() != '\n'); // Clear input buffer

        file = openFile(fileName, "w");

        printf("Write text to the file:\n");
        fgets(fileText, sizeof(fileText), stdin);
        fprintf(file,"%s", fileText);

        fclose(file);

    }
    else if (choice == 2)
    {   
        printf("Enter file name: \n");
        scanf("%s", &fileName);

        file = openFile(fileName, "r");

        char line[256];
        while (fgets(line, sizeof(line), file))
        {
            printf("%s", line);
        }

        fclose(file);
    }
    else
    {
        exit(0);
    }
}