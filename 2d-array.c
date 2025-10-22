#include <stdio.h>

/*implement a function to print a 2d array given a pointer to the array
and its width and height*/

void print_array(int * arr, int width, int height) { //this expects a 1D array
    for (int i = 0; i < height; i++) {
        for (int j = 0; j < width; j++) {
                int temp = *(arr + i * width + j);
                printf("%d", temp);

        }
        printf("\n");
    }
}

int main(void) {
    int array[2][2] = {{1, 2}, {3, 4}};

    print_array((int *)array, 2, 2); //((int) *)array tells the function to treat the array as if its 1D

    return 0;
}