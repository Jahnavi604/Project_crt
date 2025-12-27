#include<stdio.h>
int main(){
    int size;
    int arr[100];
    printf("Enter the size of the array: ");
    scanf("%d",&size);
    for(int i = 0;i<size;i++){
        printf("Enter the element at position %d :",  i+1);
        scanf("%d" ,&arr[i]);
    }
    int i = 0;
    int j = size-1;

    while(i<j){
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
        i++;
        j--;
    }
    for(int i = 0;i<size;i++){
        printf("%d ",arr[i]);
    }
    printf(" \n");


}