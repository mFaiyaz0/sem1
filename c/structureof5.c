#include<stdio.h>
#include<string.h>
struct Student
{
    char StudentName[5];
    int StudentRoll;
    int StudentClass;
};
int main(){

    struct Student s1;
    printf("enter student name : ");
    scanf("%s",&s1.StudentName);
   
    printf("enter student roll number : ");
    scanf("%d",&s1.StudentRoll);
  

    printf("enter student class : ");
    scanf("%d",&s1.StudentClass);
  
     printf("name : %s",s1.StudentName);
     printf("\n");
     printf("roll number : %d",s1.StudentRoll);
    
    printf("\n");
    printf("class :%d",s1.StudentClass);
    printf("\n");


    struct Student s2;
    printf("enter student name : ");
    scanf("%s",s2.StudentName);
   
    printf("enter student roll number : ");
    scanf("%d",&s2.StudentRoll);
  

    printf("enter student class : ");
    scanf("%d",&s2.StudentClass);
  
     printf("name : %s",s2.StudentName);
     printf("\n");
     printf("roll number : %d",s2.StudentRoll);
    
    printf("\n");
    printf("class :%d",s2.StudentClass);
    printf("\n");


    struct Student s3;
    printf("enter student name : ");
    scanf("%s",s3.StudentName);
   
    printf("enter student roll number : ");
    scanf("%d",&s3.StudentRoll);
  

    printf("enter student class : ");
    scanf("%d",&s3.StudentClass);
  
     printf("name : %s",s3.StudentName);
     printf("\n");
     printf("roll number : %d",s1.StudentRoll);
    
    printf("\n");
    printf("class :%d",s3.StudentClass);
    printf("\n");

    struct Student s4;
    printf("enter student name : ");
    scanf("%s",s4.StudentName);
   
    printf("enter student roll number : ");
    scanf("%d",&s4.StudentRoll);
  

    printf("enter student class : ");
    scanf("%d",&s4.StudentClass);
  
     printf("name : %s",s4.StudentName);
     printf("\n");
     printf("roll number : %d",s4.StudentRoll);
    
    printf("\n");
    printf("class :%d",s4.StudentClass);
    printf("\n");


    struct Student s5;
    printf("enter student name : ");
    scanf("%s",s5.StudentName);
   
    printf("enter student roll number : ");
    scanf("%d",&s5.StudentRoll);
  

    printf("enter student class : ");
    scanf("%d",&s5.StudentClass);
  
     printf("name : %s",s5.StudentName);
     printf("\n");
     printf("roll number : %d",s5.StudentRoll);
    
    printf("\n");
    printf("class :%d",s5.StudentClass);

    return 0;






}