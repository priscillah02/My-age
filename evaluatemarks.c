#include<stdio.h>
int main (void)
{
    int marks;
    printf("ENTER YOUR MARKS: ");
    scanf("%d",&marks);

    if(marks >= 50)
    {
        printf("You have passed!");
        printf("\nCongratulations");
    }
    else if(marks >= 0 && marks <= 49)
    {
        printf("You have failed!");
        printf("\nYou have a retake");
    }
    else
        printf("Invalid input!!!\nMarks have to be between 0 and 100");
    return 0;
}
