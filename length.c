/*
Implement a function that takes two pointers, to the same type, along with a length parameter.
If the pointers are not null then check if the elements are the same
and return 1 if they are or 0 if they arent
write a main function to test this
*/

#include <stdio.h>
#include <stddef.h>

int compare(const int* ptr1, const int* ptr2, int length) {
    if (ptr1 == NULL || ptr2 == NULL) {return 0;}

    for (int i = 0; i < length; i++) {
        if (*(ptr1 + i) != *(ptr2 + i)) {return 0;}
    }
    return 1;
}

int main(void){
    int array1[5] = {1, 2, 3, 4, 5};
    int array2[5] = {1, 2, 3, 4, 5};
    int array3[5] = {0, 1, 2, 3, 4};
    int array4[5] = {};

    int *ptr1 = array1;
    int *ptr2 = array2;
    int *ptr3 = array3;
    int *ptr4 = array4;

    int test1 = compare(ptr1, ptr2, 5); //should return 1
    int test2 = compare(ptr1, ptr3, 5); //should return 0
    int test3 = compare(ptr1, ptr4, 5); //should return 0
    
    printf("Results 1: %d\n", test1);
    printf("Results 2: %d\n", test2);
    printf("Results 3: %d\n", test3);

    return 0;
}