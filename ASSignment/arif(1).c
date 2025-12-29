#include<stdio.h>
#define MAX 10

int top=-1,stack[MAX];

void push()
{
    if(top<MAX-1)
    {
        int x;
        printf("\nEnter element to push:");
        scanf("%d",&x);
        top = top+1;
        stack[top]=x;
    }
    else
        printf("No space");
}
void pop()
{
    if(top>=0)
    {
        printf("\nDeleted element is %d",stack[top]);
        top=top-1;
    }
    else
        printf("stack is empty");
}
void display()
{
    int i;
    if(top==-1)
    {
        printf("\nStack is empty!!");
    }
    else
    {
        printf("\nStack is...\n");
        for(i=top; i>=0; --i)
            printf("%d\n",stack[i]);
    }
}


void peek()
{
    if(top>=0)
    {
        printf("\ntop od stack %d",stack[top]);
    }
    else
    {
        printf("pek! Empty Stack\n");
    }
}


int main()
{
    int ch;
    while(1)
    {
        printf("\n---MENU---\n1.Push\n2.Pop\n3.Display\n4.peek\n5.Exit");
        printf("\n\nEnter your choice:");
        scanf("%d",&ch);
        switch(ch)
        {
        case 1:
            push();
            break;
        case 2:
            pop();
            break;
        case 3:
            display();
            break;
        case 4:
            peek();
            break;
        case 5:
            exit(0);
        default:
            printf("\nWrong Choice!!");
        }
    }
    getch();
}

