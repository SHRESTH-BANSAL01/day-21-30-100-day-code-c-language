//Q41: Write a program to swap the first and last digit of a number.

/*
Sample Test Cases:
Input 1:
1234
Output 1:
4231

Input 2:
1001
Output 2:
1001

*/
#include <stdio.h>
#include <math.h>

int main() {
    int n;
    scanf("%d", &n);

    int digits = (int)log10(n) + 1;
    if (digits == 1) {
        printf("%d", n);
        return 0;
    }

    int first = n / (int)pow(10, digits - 1);
    int last = n % 10;
    int middle = (n % (int)pow(10, digits - 1)) / 10;

    int swapped = last * (int)pow(10, digits - 1) + middle * 10 + first;
    printf("%d", swapped);

    return 0;
}