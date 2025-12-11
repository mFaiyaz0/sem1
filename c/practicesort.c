#include<stdio.h>
int main(){
    int size,i,j;
    int arr[size];
    printf("enter the size of array :");
    scanf("%d",&size);
    for(int i=0;i<size;i++){
        printf("enter the element %d : ",i);
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<size;i++){
        for(int j=i+1;j<size;j++){
            if(arr[i]>arr[j]){
              int  temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
          
        }
    }
      printf("%d",arr[j]);
    printf("the array is : ");

    return 0;
}