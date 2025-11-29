#include<stdio.h>
void bubbleSort(int arr[],int n){
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
}
void printArray(int arr[],int n){
    for(int i=0;i<n;i++){
     printf("%d\n",arr[i]);
    }
    
}
int main(){
    int arr[]={64,34,12,22,15,78};
    int n=6;
    printf("Original Array\n");
   printArray(arr,n);
   bubbleSort(arr,n);
   printf("Sorted Array:\n");
   printArray(arr,n);
   return 0;

}