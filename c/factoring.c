#include<stdio.h>
int main(){
    int a,sq;
    printf("enter the number : ");
    scanf("%d",&a);
    if(a%2==0){
        printf("the number %d is divisible by 2",a);
    }
        else{
            
            for(int i=3;i<=a;i=i+2)
            if (a%i==0){
                printf("the number %d is divide by %d",a,i);
                break;
            }
                else{
                    printf("the number %d is dividible by 1\n",a);

                }
            
        }
    
    
    return 0;
        }
