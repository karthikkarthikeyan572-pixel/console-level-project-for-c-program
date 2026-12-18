/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int arr[]={4,3,7,8,2,1};
    for(int i=1;i<6;i++){
        int key=arr[i];
        int j=i-1;
        while(j>=0&&arr[j]>key){
            arr[j+i]=arr[j];
            j--;
            
        }
        arr[j+1]=key;
    }
    for(int i=0;i<6;i++){
        printf("%d ",arr[i]);
        
    }

    return 0;
}