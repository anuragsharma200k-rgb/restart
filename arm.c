#include<stdio.h>
int main(){
	int n,org,sum=0;
    printf("Enter the number : ");
	scanf("%d",&n);
	org=n;
	while(n>0){
		sum=sum+(n%10)*(n%10)*(n%10);
		n=n/10;
	}
	printf("the number is : %d\n",sum);
	if(sum==org){
		printf("Armstrong");
	}
	else{
  printf("NOt a armstrong\n");
}
return 0;
}
