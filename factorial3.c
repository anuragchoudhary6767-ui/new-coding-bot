#include<stdio.h>
int sum(int a)
{
    if(a==1)
        return 1;
    else
        return a*sum(a-1);
}
int main()
{
    int data=sum(3);
    printf("%d\n",data);
    
    return 0;
}


