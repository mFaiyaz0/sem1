#include<stdio.h>
int main(){
    int n,arr[50],i,max,min;
    printf("enter the size of arry : ");
    scanf("%d",&n);
    for(int i=0; i<n; i++){
        printf("enter %dth  arry element",i);
        scanf("%d",&arr[i]);
    }
    max=arr[0];
    min=arr[0];
    for(int i=0; i<n; i++){
        if(arr[i]>max)
            max=arr[i];
            if(arr[0]<min){
                min=arr[i];
            }
        


    }
    printf("max element is %d",max);
    printf("min element is %d",min);
    return 0;
}