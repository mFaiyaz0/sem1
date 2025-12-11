#include<stdio.h>
#include<string.h>
struct Student
{
    char StudentName[10];
    int StudentRoll;
    int StudentClass;
};
int main(){
    struct Student s1;
    printf("enter student name : ");
    scanf("%s",s1.StudentName);
   
    printf("enter student roll number : ");
    scanf("%d",&s1.StudentRoll);
  

    printf("enter student class : ");
    scanf("%d",&s1.StudentClass);
  
     printf("name : %s",s1.StudentName);
     printf("\n");
     printf("roll number : %d",s1.StudentRoll);
    
    printf("\n");
    printf("class :%d",s1.StudentClass);


    return 0;
}