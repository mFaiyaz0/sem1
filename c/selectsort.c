#include<stdio.h>
 
 int main(){
     int size,i,select,j,a,t;
     printf("Enter the size of array:");
     scanf("%d",&size);
     
     int element[size];
     
     for(i=0;i<size;i++){
         printf("Enter the element:");
         scanf("%d",&element[i]);
     }
     
     for(i=0;i<size;i++){
     	a = i+1;
     	while(a<=size){
     	  if(element[i]<element[a]){
     	  	select = element[i];
		   }
		   else if(element[i]>element[a]){
		   	select = element[a];
		   	t = element[i];
		   	element[i] = element[a];
		   	element[a] = t;
		   }	
     		a++;
		 }
		 printf("%d",select);
	 }
     
     return 0;
     
     
 }
 