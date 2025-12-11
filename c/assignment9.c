/*Mohammad Faiyaz 
Roll No: FY23L192
Division : L*/


//Stack code
#include<stdio.h>

struct books
{
    char array[100];
};

void isempty(int top);
void isfull(int top,int b);

int main()
{
    printf("Books Management System\n");
    
    int size,i,n=1;
    printf("Enter the number of Books to add:");
    scanf("%d",&size);
    
    struct books arr[size];
    
    int a;
    int top = -1;
    
    while(n==1)
    {
        printf("\n1)Add Book\n2)Remove Book\n3)Top Book\n4)Exit Book System\n");
        scanf("%d",&a);
        
    if(a==1)
    {
        top++;
        printf("Enter the Book:");
        scanf("%s",&arr[top].array);
        
        printf("Books List:-\n");
        
        for(i=0;i<=top;i++)
        {
            printf("%d. %s\n",i+1,arr[i].array);
        }
    }
    else if(a==2)
    {
        top--;
        
        printf("Books List:-\n");
        
        for(i=0;i<=top;i++)
        {
            printf("%d. %s\n",i+1,arr[i].array);
        }
     }
    else if(a==3)
    {
        printf("Top Book:-\n");
        
        printf("%s\n",arr[top].array);
    }
    else
    {
        break;
    }
    
    if(top==-1)
    {
        break;
    }
    else if(top==size-1)
    {
        break;
    }
   
    }
    
    isempty(top);
    isfull(top,size);
    
    if(top!=-1)
    {
        printf("\nList of Books:-\n");
        for(i=0;i<=top;i++)
        {
            printf("%d. %s\n",i+1,arr[i].array);
        }
    }
    
    return 0;
}

void isempty(int top)
{
    if(top==-1)
    {
        printf("Books Sytem is empty!\n");
    }
}

void isfull(int top,int b)
{
    if(top==b-1)
    {
        printf("\nBook Sytem is Full!\n");
    }
}

//Queue code
#include<stdio.h>

void isfull(int n,int y);
void isempty(int y);

int main()
{
    printf("Order Queuing Sytem(Enter Order ID)\n");
    
    int n;
    printf("Enter the number of orders:");
    scanf("%d",&n);
    
    int array[n],a,rear=-1,front=-1,x=1,order,i,y=0,temp;
    
    while(x==1)
    {
        printf("\n1)Add Order\n2)Complete Order\n3)First Order\n4)Last Order\n");
        scanf("%d",&a);
        
        if(a==1)
        {
            y++;
            int order; 
            printf("Enter the order ID to add:");
            scanf("%d",&order);
            
            rear++;
            array[rear] = order;
            
            int c = 0;
            
            printf("Orders are:-\n");
            
            for(i=front+1;i<=rear;i++)
            {
               printf("%d. Order ID : %d\n",c+1,array[i]);
               c++;
            }
        }
        else if(a==2)
        {
            y--;
            front++;
            
            printf("Completed Order : %d\n",array[front]);
            
            printf("Orders Left are:-\n");
            
            int c = 0;
            
            for(i=front+1;i<=rear;i++)
            {
                printf("%d. Order ID : %d\n",c+1,array[i]);
                c++;
            }
        }
        else if(a==3)
        {
            temp = front + 1;
            printf("First Order : %d",array[temp]);
        }
        else 
        {
            printf("Last Order : %d",array[rear]);
        }
        
        if(y==n)
        {
            break;
        }
        else if(y==0)
        {
            break;
        }
    }
    
    isfull(n,y);
    isempty(y);
    
    return 0;
}

void isfull(int n,int y)
{
    if(y==n)
    {
        printf("Orders Full!\n");
    }
}

void isempty(int y)
{
    if(y==0)
    {
        printf("Orders Empty!");
    }
}
