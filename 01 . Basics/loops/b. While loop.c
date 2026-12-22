//### Factorial Using While Loop
//A C program to calculate the factorial of a given number using a while loop.

#include <stdio.h>
int main() {

    int num, i = 1;
    int factorial = 1;

    printf("Enter a number: ");
    scanf("%d", &num);
    while (i <= num) {
        factorial = factorial * i;
        i++;
    }
    printf("Factorial = %d", factorial);

    return 0;
}

/* Output:
Enter a number: 5
Factorial = 120
  */
