#include <stdio.h>
int main(){
int choice,amount,n,history[1000],count=0;
int balance=0;
do
{
    printf("\n **** ATM BANKING SYSTEM ****\n");
    printf("1.Enter here to check balance\n");
    printf("2.Enter here to deposit money\n");
    printf("3.Enter here to withdraw money\n");
    printf("4.Enter here to view transaction history\n");
    printf("5.Enter here to exit\n");
    printf("Enter your choice: ");
    scanf("%d",&choice);
    printf("DEBUG: choice = %d\n", choice); /
    switch(choice)
    {
        case 1:
            printf("Your current balance is: Rs. %d\n",balance);
            break;
        case 2:
            printf("Enter the amount to deposit: ");
            scanf("%d",&amount);
            balance += amount;
            history[count++] = amount;
            printf("Amount deposited successfully.\n");
            break;
        case 3:
            printf("Enter the amount to withdraw: ");
            scanf("%d",&amount);
            if(amount <= balance)
            {
                balance -= amount;
                history[count++] = -amount;
                printf("Amount withdrawn successfully.\n");
            }
            else
            {
                printf("Insufficient balance.\n");
            }
            break;
        case 4:
            printf("Transaction History:\n");
            for(int i=0;i<count;i++)
            {
                if(history[i] > 0)
                    printf("Deposit: Rs. %d\n",history[i]);
                else
                    printf("Withdrawal: Rs. %d\n",-history[i]);
            }
            break;
        case 5:
            printf("Thank you for using our ATM services.\n");
            break;
        default:
            printf("Invalid choice. Please try again.\n");
    }
  }  while(choice != 5);
    return 0;
}
