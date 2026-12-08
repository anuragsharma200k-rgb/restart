#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    printf("Enter a string : ");
    scanf("%[^\n]s",str);
    int a=strlen(str);
    for(int i=0,j=a-1;i<j;i++,j--){
        char temp=str[i];
        str[i]=str[j];
        str[j]=temp;
    }
    printf("Reversed string : %s\n",str);
}