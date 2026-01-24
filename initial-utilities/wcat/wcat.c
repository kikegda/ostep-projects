#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]){
    if (argv[1] == NULL){
        exit(0);
    }
    if (argc < 2){
        printf("%s", "\nError: no files added to the program\n");
        exit(1);
    }
    int i;
    for (i = 1; i < argc; i++) {
        FILE *fp = fopen(argv[i], "r");
        if (fp == NULL){
            printf("wcat: cannot open file\n");
            exit(1);
        }
        char buff[200];
        while (1){
            char *code = fgets(buff, sizeof(buff), fp);
            if (code != NULL){
                printf("%s", buff);
            }
            else {
                break;
            }
        }
        fclose(fp);
    } 
}