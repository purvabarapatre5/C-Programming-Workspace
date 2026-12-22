//3×3 Matrix Addition in C
//A C program to add two 3×3 matrices using two-dimensional arrays and nested for loops.

#include <stdio.h>
int main() {

    int a[3][3], b[3][3], sum[3][3];
    int i, j;

    // Input first matrix
    printf("Enter elements of first matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    // Input second matrix
    printf("Enter elements of second matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &b[i][j]);
        }
    }
    // Add two matrices
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }
    // Display result
    printf("\nSum of two matrices:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%d\t", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}

/* Output:
Enter elements of first matrix:
3
5
79
9
23
46
6
17
31

Enter elements of second matrix:
12
13
45
64
51
3
35
57
62

Sum of two matrices:
15	18	124	
73	74	49	
41	74	93	
*/
