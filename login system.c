
#include <stdio.h>
#include <unistd.h>
void main()
{
    int default_password=123,user_password=0,count=3,choice;
    {
    printf("1. Login\n");
    printf("2. Forgot Password\n");
    printf("Enter choice: ");
    scanf("%d",&choice);

    if(choice==2)
    {
        printf("Enter new password: ");
        scanf("%d",&default_password);
        printf("Password changed successfully!\n");
    }

    while(1){
        printf("Enter password");
        scanf("%d",&user_password);
        if(user_password==default_password){
            printf("unlocked\n");
            return;
            }
            else{
                count--;
                if(count==0){
                    printf("account blocked");
                    return;
                }
                printf("wrong password %d attempt left try \n",count);
                
            }
    }
  }
}