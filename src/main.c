#include <stdio.h>

#define MAXLENGTH 100

int main(int argc, char *argv[]) {
    
    //Ausgabe aller Argumente auf der Konsole
    for(int i = 0; i < argc; i++) {
        printf("Argument %d: %s\n", i, argv[i]);
    }

    if(argc < 2){
        printf("Please provide a filename as an argument.");
        return 1;
    }

    FILE *datei;

    datei  = fopen(argv[1],"r");

    if(datei == NULL){
        perror("Error opening file");
        return 1;
    }

    char line[MAXLENGTH];

    int lineCount = 0;



    while(fgets(line, sizeof(line), datei) != NULL){
        printf("%s", line);
        lineCount++;
    }

    fclose(datei);

    if(lineCount == 0){
        perror("Die Datei ist leer");
        return 1;
    }

    printf("\nNumber of lines: %d\n", lineCount);


    return 0;
}