//### For Loop in C
//A C program to display the multiplication table of a given number and calculate its sum using a `for` loop.
//**Concepts:** For Loop, Variables, User Input, Arithmetic Operators.

#include <stdio.h>
int main() {
    int num, i, sum = 0;

    // Taking input from user
    printf("Enter a number: ");
    scanf("%d", &num);
    // Displaying multiplication table
    printf("\nMultiplication Table of %d:\n", num);
    for (i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", num, i, num * i);
        sum = sum + (num * i);
    }
    // Displaying sum of table
    printf("\nSum of multiplication table = %d", sum);
    return 0;
}

/*Output
Enter a number: 27

Multiplication Table of 27:
27 x 1 = 27
27 x 2 = 54
27 x 3 = 81
27 x 4 = 108
27 x 5 = 135
27 x 6 = 162
27 x 7 = 189
27 x 8 = 216
27 x 9 = 243
27 x 10 = 270

Sum of multiplication table = 1485 
*/
