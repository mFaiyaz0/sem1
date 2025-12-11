//finding volume of circle with given redius
#include<stdio.h>
int main(){
  float r;
    printf("Enter the radius of circle : ");
    scanf("%f",&r);
    float v=3.14*r*r*r;
    printf("the volume of circle is : %f",v);
    return 0;
}