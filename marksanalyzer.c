// Ques: Given an array of marks of students, if the
//mark of any student is less than 35 print its roll
//number. [roll number here refers to the index of the
//array.
#include<stdio.h>
int main(){
   int mark[5];
   for(int i=0;i<=4;i++){
   	printf("Enter marks of student :%d--:",i+1);
   	scanf("%d",&mark[i]);
   }
   for (int i=0;i<=4;i++){
   if(mark[i]<35){
   	printf("\nThis is roll number of students who have less than 35 marks: %d\n",mark[i]);
   }
}
return 0;
}