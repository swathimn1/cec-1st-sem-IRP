#include<stdio.h>
void printAllPairs(int arr[],int n){
    printf("AllPairs:\n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d %d)\n",arr[i],arr[j]);
        }
    }
}
int main(){
    int arr[]={1,2,3,4,5};
    int n=5;
    printAllPairs(arr,n);
    return 0;

}