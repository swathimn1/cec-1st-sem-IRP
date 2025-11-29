#include<stdio.h>
int factorial(int n){
    int fact=1;
    printf("%d",n);
    if(n<=1){
        printf("base condition reached\n");
        return 1;
    }
    int result=n*factorial(n-1);
    printf("%d\n",result);
    return result;
}
int main(){
    int n=6;
    printf("%d\n",n);
    int result=factorial(n);
    printf("%d\n",result);

//Fibonacci series
// 0 1 1 2 3 5 8 13 21 34

}