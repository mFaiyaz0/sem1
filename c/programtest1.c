//area of rectangle
#include<stdio.h>
int main(){
    float length;
    printf("enter the vlaue of length : ");
    scanf("%f",&length);
    float breath;
    printf("enter the value of breath :");
    scanf("%f",&breath);
    float area=length*breath;
    printf("area of rectangle is : %f",area);
    return 0;
}