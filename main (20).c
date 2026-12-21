/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

union student

{
    int rollno;
    float marks;
    char grade;
    
};
int main()
{
    union student s;
    s.rollno =27;
    printf("Rollno:%d\n",s.rollno);
    s.marks =100;
    printf("marks:%f\n",s.marks);
    s.grade ='o';
   printf("grade:%c\n",s.grade);
   return 0;
}