#include<stdio.h>
int main(){
    int n,sum=0;
    printf("enter the number up to witch sum has to be done : ");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
     sum+=i;
    }
    printf("sum of %d terms is %d",n,sum);
    return 0;
}