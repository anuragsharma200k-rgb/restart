#include <stdio.h>
int main(){
    int  n,i,a,sum=0,rem;
    int rev=0,temp,count =0 , fact = 1;
    printf("Enter a number:");
    scanf("%d",&n);
    temp=n;
    printf("you enetered: %d\n",n);
    for(i=0;i<=n;i++){\
        rem=n%10;
        sum=sum+rem;
        rev=rev*10+rem;
        n=n/10;
        
    }
    printf("Sum of digits: %d\n",sum);
    printf("Reverse of the number: %d\n",rev);
    if(temp%2==0){
        printf("Even number\n");
    }
    else{
        printf("Odd number\n");
    }
   for(i=1; i<=temp;i++){
    if(temp %i ==0){
        count++;
    }
   }
   if(temp > 1 && count == 2)
   {
    printf("Prime number\n");
   }
   else {
    printf("NOt a prime number\n");
   }
   if(temp >=0 && temp <=12){
    for(i = 1; i<= temp;i++){
        fact = fact * i;
    }
    printf("Factorial : %d\n",fact);
   }
   else {
    printf("Factorial: Input out of Range\n");
   }

    return 0;
}