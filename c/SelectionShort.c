#include<stdio.h> 
int main(){
int n,i,j;
printf("enter the size of array : ");
scanf("%d",&n);

int a[n];
printf("enter the elements");

for(i=0; i<n; i++){
    scanf("%d",&a[i]);
}
for(i=0;i<n;i++){
    for(j=i+1;j<n;j++){
    if(a[i]>a[j]){
        int t=a[i];
        a[i]=a[j];
        a[j]=t;
    }
    }
}
printf("%d",a[i]);
return 0;
}