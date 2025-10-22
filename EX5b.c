#include <stdio.h>
#define M 10
#define N 10
int main()
{
 int m, n, i, j, A[M][N], T[M][N];
 printf("Enter the number of rows and columns of matrix: ");
 scanf("%d%d", &m, &n);
 printf("Enter the elements of matrix A: ");
 for (i = 0; i < m; i++)
 for (j = 0; j < n; j++) scanf("%d", &A[i][j]);
 printf("Transpose of entered matrices:\n");
 for (i = 0; i < m; i++)
 {
 for (j = 0; j < n; j++)
 {
 T[i][j] = A[j][i];
 printf("%d\t",T[i][j]);
 }
 printf("\n");
 }
 return 0;
}