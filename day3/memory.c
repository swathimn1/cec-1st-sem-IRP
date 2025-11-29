#include<stdio.h>
#include <stdlib.h>
int main(){
    int *ptr1,*ptr2,size;
    size=4*sizeof(*ptr1);
    ptr1=malloc(size);
    size=6 * sizeof(*ptr1);
    ptr2 = realloc(ptr1,size);
    printf("%d bytes reallocated at address %p \n", size,ptr2);
    return 0;

}