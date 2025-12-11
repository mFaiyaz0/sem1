#include<stdio.h>
int maim(){
    int mark[10] = {95,90,31,25,100,50,65,89,97,30};
    for(int i=0; i<=9; i++){
        if(mark[i]<35){
            printf("%d",i);
        }
    }
    return 0;

}