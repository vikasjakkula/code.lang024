// array is a collection of homogeneous/ similar data types

//1. Static Array
#include <stdio.h>
void main() {
    int a[5];
    printf("Enter five elements of array: \n");
    for(int i=0; i<5; i++) {
        scanf("%d", &a[i]);
    }
    printf("The elements of array are: \n");
    for(int i=0; i<5; i++) {
        printf("%d\n", a[i]);
    }
}

