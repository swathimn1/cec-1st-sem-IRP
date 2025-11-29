#include<stdio.h>
int maximum(int arr[],int n){
    int max=0;
    for(int i=0;i<n;i++){
        if(arr[i]>max){
            max=arr[i];
        }

    }
    return max;

}
int main(){
    int arr[]={10,20,30,40,50};
    int n=5;
    int result=maximum(arr,n);
    printf("Max:%d\n",result);
    return 0;
}