#include<stdio.h>
int main(){
    int a,sum=0,marks,fail=0;
    float average;
    printf("Enter a number of students:");

    scanf("%d",&a);
     if(a<=0){
        printf("Invalid number of students.");
        return 0;
    }
    for(int i=0;i<a;i++){
        printf("Enter marks of students :%d:",i);
        scanf("%d",&marks);
        sum=sum+marks;
        if(marks<33){
            fail=1;
        }
    }
     average= (float)sum/a;

    printf("Total marks: %d\n", sum);
    printf("Average marks: %.2f\n", average);
    if(fail==1){
        printf("Result: Fail\n");
    }
    else if(average>=90){
        printf("Result: Pass\n");
    }
    else if(average>=80){
        printf("Result: Pass\n");
    }
    else if(average>=70){
        printf("Result: Pass\n");
    }
    else if(average>=60){
        printf("Result: Pass\n");
    }
    else{
        printf("Result: Fail\n");
    }
    if(fail==1){
        printf("Grade: Fail");
    }
    
    else if(average>=90){
        printf("Grade: A");
    }
    else if(average>=80){
        printf("Grade: B");
    }
    else if(average>=70){
        printf("Grade: C");
    }
    else if(average>=60){
        printf("Grade: D");
    }
    else if(average>=45){
        printf("Grade: E");
    }
    else if(average>=33){
        printf("Grade: F");
    }
    else{
        printf("Grade: Fail");
    }
    return 0;
}