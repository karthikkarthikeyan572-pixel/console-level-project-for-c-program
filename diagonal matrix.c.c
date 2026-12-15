/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int n;
    int mainDiagSum = 0, secDiagSum = 0;

    printf("Enter the size of the square matrix (n): ");
    scanf("%d", &n);

    int arr[n][n];

    printf("Enter the elements of the %dx%d array:\n", n, n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &arr[i][j]);
            if (i == j) {
                mainDiagSum += arr[i][j];
            }

            if (i + j == n - 1) {
                secDiagSum += arr[i][j];
            }
        }
    }

    printf("Sum of main diagonal = %d\n", mainDiagSum);
    printf("Sum of secondary diagonal = %d\n", secDiagSum);

    return 0;
}