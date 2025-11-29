#include<stdio.h>
#include<stdlib.h>
int main(){
    int *ptr1,*ptr2;
    ptr1=malloc(4);
    ptr2=realloc(ptr1,8);
    if(ptr2==NULL){
        printf("memory is not allocated for ptr1 at address %p\n",ptr2);
    }
    else{
        printf("the  address is allocated for ptr2 at address %p\n",ptr2);
        ptr1=ptr2;
    }
    free(ptr1);
    return 0;
}