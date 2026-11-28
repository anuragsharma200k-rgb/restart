#include<stdio.h>
int main() {
    int a,i,n;
    printf("%d",n);
    scanf("%d",&n);
    a=0;
    for(i=2;i<=n-1;i++){
      if(n%i==0){
        a=1;
        break;
      }
      printf("Enter a number: %d",i);
    }
    if(a==0){
        printf("Prime number");
    }
    else{
        printf("Not a prime number");
    }
    return 0;
}