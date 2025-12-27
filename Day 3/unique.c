#include<stdio.h>
int main(){
    int arr[100],size,i = 0,j = 0;
    printf("Enter the size of array:");
    scanf("%d",&size);
    printf("Enter %d num: \n",size);
    for(i=0;i<size;i++)
        scanf("%d",&arr[i]);
    for(i =0;j<i;i++){
        for(j=0;j<i;j++){
            if(arr[i]==arr[j]){
            break;
            }
        }
        if(i == j){
        printf("%d",arr[i]);
        }
    }
}