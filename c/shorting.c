#include<stdio.h>
#include<string.h>
int main(){
    int min;
    int arr[n];
    int n;
    printf("enter the size of arr : ");
    scanf("%d",&n);
    for(int i=0; i<n; i++){
        printf("enter the %d element : ",i);
        scanf("%d",&arr[i]);
        }
        for(int i=0;i<n;i++){
            if(arr[i]<arr[i+1])
            min = arr[i];
            else
            min =arr[i+1];
            

        }
        for(int i=0;i<n;i++){
            printf("min");
        }
        return 0;

}