#include<stdio.h>
#include<math.h>
#include<conio.h>

int main() {

    double g1, g2, g1_sqr, g2_sqr, m;

    printf("Enter the number whose sqrt is to be found: ");
    scanf("%lf", &m);
    float error = 0.01;
    g1 = m/2;
    g2 = (g1 + m/g1) /2;
    g1_sqr = g1 * g1;
    g2_sqr = g2 * g2;
    printf("g1 = %f \t g1_srq = %f\n",g1, g1_sqr);
    printf("g2 = %f \t g2_srq = %f\n",g2, g2_sqr);
    int itr = 0;
    while(fabs(g1 - g2) >= error){
        g1 = g2;
        g2 = (g1 + m/g1) /2;
        printf("error = %f \n",fabs(g1 - g2));
        printf("g1 = %lf \t g1_srq = %lf\n",g1, g1_sqr);
        printf("g2 = %lf \t g2_srq = %ff\n",g2, g2_sqr);
        itr++;
        getch();

    }

     printf("\nSqrt of %lf is %f", m, g2);
     printf("\n No of iterations = %d",itr );


    return 0;
}