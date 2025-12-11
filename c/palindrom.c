#include<stdio.h>
int main(){
    int n,reversed=0,reminder,orginal;
    printf("enter the intger : ");
    scanf("%d",&n);
    orginal=n;
    while(n !=0){
        reminder=n%10;
        reversed=reversed*10+reminder;
        n /=10;
    }
    if(orginal==reversed)
    printf("%d is a palindrom",orginal);
    else
    printf("%d is not  Plindrom ",orginal);
    return 0;
}