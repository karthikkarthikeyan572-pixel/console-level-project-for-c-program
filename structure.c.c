/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>

struct student{
    long int reg_no;
    char name[20];
    char DOB[20];
};
int main(){
    struct student s1={710725105027,"kewin murugan","20/05/2007"};
    struct student s2;
    
   
    
      s2.reg_no=710725105028;
    strcpy(s2.name,"murugan");
   strcpy(s2.DOB,"20/05/1979");
    printf("%li\n %s\n %s\n",s1.reg_no,s1.name,s1.DOB);
    printf("%li\n %s\n %s\n",s2.reg_no,s2.name,s2.DOB);


}