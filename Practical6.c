/*Convert days into years, weeks and days
Write a C program to input number of days from user and convert it to years, weeks and days.

You can ignore the concept of leap year in this question.

Input Format

Each test case contains an integer denoting total number of days.
Output Format

Print the diameter years, weeks and days separated by space.
Sample Input

399
Sample Output

1 4 6*/





 


#include <stdio.h>

int main()

{int n;

 scanf("%d",&n);

 int a,b,rem;

 b = n/365;  //years

 rem = n%365;  //remaining days

 a = rem/7; //weeks

 rem = rem%7;  //remaining days

 printf("%d %d %d",b,a,rem);

    return 0;

}
