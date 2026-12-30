#include<stdio.h>
int main(){
    int R,a[5],i,total=0;
    float percentage;
    char name[50];
    
    printf("----- Student Grade calculator -----\n");
    printf("Enter Your Name:");
    scanf(" %s",name);
    printf("Enter Your Roll No:");
    scanf("%d",&R);
    for(i=0;i<5;i++){
        printf("Enter marks of subject %d:",i+1);
        scanf("%d",&a[i]);
        total+=a[i];
    }
    printf("\n----- Student result -----\n");
    printf("Name: %s\n",name);
    printf("Roll No:%d\n",R);
    printf("Total Marks: %d\n",total);
    percentage=(float)total/5;
    printf("Percentage: %.2f\n",percentage);

    if (percentage>=90)
    {
        printf("Grade: A\n");
    }
    else if (percentage>=75)
    {
        printf("Grade: B\n");
    }
    else if (percentage>=60)
    {
        printf("Grade: C\n");
    }
    else if (percentage>=50)
    {
        printf("Grade: D\n");
    }
    printf("Result = ");
    if(percentage<50)
    {
        printf(" Fail\n");
    }
    else
    {
        printf(" Pass\n");
    }

    return 0;
}