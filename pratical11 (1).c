#include<stdio.h>
int main()
{
    int n,i;
    float marks,gpa;
    char grade,*remarks;

    printf("enter number of students:\n");
    scanf("%d",&n);

    for(i=1;i<=n;i++)
    {
        printf("enter marks of student %d (0-100):\n",i);
        scanf("%f",&marks);

        //validation for invalid marks
        if(marks<0 || marks>100)
        {
            printf("invalid marks !!!!please enter marks between 0 to 100\n");
            continue;
        }

        //calcute the grade using using decision making ternary operator
        grade=(marks>=90) ? 'A' : (marks>=80) ? 'B' : (marks>=70) ? 'C' : (marks>=60) ? 'D' : 'F' ;

        //now calculate gpa using ternary operator
        gpa=(grade=='A') ? 4.0 : (grade=='B') ? 3.0 : (grade=='C') ? 2.0 : (grade=='D') ? 1.0 : 0.0;

        //apply remarks on the base of grade using ternary operator
        remarks=(grade=='A') ? "excellent" : (grade=='B') ? "very good" : (grade=='C') ? "good" : (grade=='D') ? "needs improvment" : "fail!" ;

        //now display the output
        printf("student : %d -> marks : %.2f | grade : %c | GPA : %.2f | remarks : %s\n",i,marks,grade,gpa,remarks);
    }

    printf("thank for using student grading system !!!");
    return 0;
}
