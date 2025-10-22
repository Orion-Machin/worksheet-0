/*
write a file that can read foo.txt and print their sum
*/
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    FILE* file = fopen("foo.txt", "r");
    if (file == NULL) {
        printf("You goofed up the file.\n");
        return 0;
    }
    
    int total = 0;
    int num;
    while (fscanf(file, "%d", &num) == 1) {
        total = total + num;
    }
    printf("Your total is: %d\n", total);
    fclose(file);
    return 1;
}