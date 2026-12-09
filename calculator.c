#include<stdio.h>
void main()
{
    int a,b,c;
    printf("Enter 2 Number:");
    scanf("%d %d",&a,&b);
    printf("press 1 for multiply 2 divide  3 add 4 sub ");
    scanf("%d",&c);
    if(c==1)
    {
        c=a*b;
        printf("%d",c);
    }
    else if(c==2)
    {
        c=a/b;
        printf("%d",c);
    }
    else if(c==3)
    {
        c=a+b;
        printf("%d",c);
    }
    else if(c==4)
    {
        c=a-b;
        printf("%d",c);
    }
     else
    {
        printf("Invalid");
    }
    
}
    
    
