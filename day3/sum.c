#include<stdio.h>
int sumArray(int arr[],int n){
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=arr[i];
    }
    return sum;
}
int main(){
   int arr[]={10,20,30,40,50};
   int n=5;
   int result=sumArray(arr,n);
   printf("Sum:%d\n",result);
   return 0;
}