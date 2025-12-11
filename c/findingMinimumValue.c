#include<stdio.h>
int main(){
    int n;
    printf("enter the number of element in array :  ");
    scanf("%d",&n);


    int arr[n];
    printf("enter %d element : \n",n);
    for(int i=0; i<n; i++){
        scanf("%d",&arr[i]);

    }


    int smallest=arr[0];
    for(int i=1; i<n; i++){
        if(arr[i]<smallest){
            smallest=arr[i];
        }
    }


    printf("the smallest number in the array is : %d\n",smallest);

    for(int i=0; i<n; i++){
        if(arr[i]==smallest){
        printf("position is :%d",i);
        }
    }
    return 0;
}