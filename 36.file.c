#include <stdio.h>
// Writing to file
int main() {

    FILE *fp;

    fp = fopen("data.txt", "w");

    if(fp == NULL){
        printf("File not opened!");
        return 1;
    }

    fprintf(fp, "Hello C Programming");

    fclose(fp);

    printf("Data written successfully");

    return 0;
}