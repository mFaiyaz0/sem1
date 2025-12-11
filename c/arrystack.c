#include<stdio.h>
#include<limits.h>
#define size 5

int stack[size];
int top= -1;
void push(int element){
    if(top == size -1){
        printf("STACK FULL");
        return;
    }
    stack[++top]=element;
    return;
}
int pop(){
    int element = INT_MIN;
    if(top == -1){
        return element;
    }
    element = stack[top];
    top--;
    return element;
}
int isFull(){
    return top == size -1;
}
int isEmpty(){
    return top == -1;
}
int main (){
    push(32);
    push(45);
    printf("%d\n",pop());
    push(16);
    push(84);
    printf("%d\n",pop());
    printf("%d\n",pop());
    printf("%d\n",isFull());
    printf("%d\n",pop());
    printf("%d\n",isEmpty());
    printf("%d\n",pop());
    return 0;
    
}