#include <stdio.h>
#include <string.h>
typedef struct{
    int id;
    char fname[20];
    char lname[20];
    float average;
}student;
int main ()
{
    int i,n;
    student t[i];
    
    do{
    printf("Enter number of students :");
    scanf("%d",&n);}while(n<=0 || n>100);

    for(i=0;i<n;i++){
    printf("\nEnter the ID : ");
    scanf("%d",&t[i].id);
    printf("\nEnter the first name and the last name :");
    scanf("%s %s",t[i].fname,t[i].lname);
    printf("\nEnter the average :");
    scanf("%f",&t[i].average);
    }
    FILE *fptr = fopen("student.txt","w");
    for(i=0;i<n;i++){
    fprintf(fptr,"\n---------------------\n");
    fprintf(fptr,"number of student : %d \nname : %s %s \nID : %d \naverage : %.2f",i+1,t[i].fname,t[i].lname,t[i].id,t[i].average);
    }
    fclose(fptr);
return 0;}