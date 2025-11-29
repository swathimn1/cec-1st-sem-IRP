#include<stdio.h>

int sum(int n){
    int a = 9;
    if(n==1){
        return 1;
    }
    return n+sum(n-1);
}
int main(){
    int n=5;
    printf("%d\n",a);
    printf("%d",sum(n));
    return 0;
}