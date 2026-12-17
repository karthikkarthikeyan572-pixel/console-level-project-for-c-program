/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int arr[]={3,5,9,6,31,65,4,8,58};
    int target;
    for(int i=0;i<sizeof(arr)/sizeof(arr[0]);i++){
        if(target==arr[i]){
            printf("found");
            return 0;
        }
    }
   printf("not found") ;
}

