#include<stdio.h>
#include<string.h>
int main(){
    char name[]="Anurag";
    char sir[]=" sharma";
    strcpy(sir, name);
    printf("%s ",sir);
    return 0;
}