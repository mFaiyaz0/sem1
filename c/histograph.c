#include<stdio.h>
int main(){
    int n;
    int mark[n];
    int count[100]={0};
    printf("enter the size of arry : ");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        printf("enter mark of student %d\n",i);
        scanf("%d",&mark[i]);

    }
    for(int i=0;i<=n;i++){
        count[mark[i]]++;

    }
    for(int i=0; i<=n; i++){
        printf("%d mark %d students\n",i,count[i]);
    }
    return 0;
}