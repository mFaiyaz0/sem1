#include<stdio.h>
int main(){
    int n1,n2,n3;
    char x;
    
    printf("enter first number : ");
    scanf("%d",&n1);
    fflush(stdin);
    printf("enter the operation to be done");
    scanf(" %c",&x);
    printf("enter the second number : ");
    scanf("%d",&n2);
    fflush(stdin);
    switch (x)
    {
          case'x':
          n3=n1+n2;
          break;

          case'-':
          n3=n1-n2;
          break;

          case'*':
          n3=n1*n2;
          break;

          case'/':
          n3=n1/n2;
          break;

          case'%':
          n3=n1%n2;
          break;
          default:
          printf("the following operation dose not exist...");
          return 1;

    }
    printf("the result: %d",n3);
    return 0;



}