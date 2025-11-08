#ifndef MYLIB_H
#define MYLIB_H
int sum_first_last(int num) {
    int last = num % 10;      // get last digit
    int first = num / 1000;   // get first digit (since it's a 4-digit number)
    int sum = first + last;
    printf("Sum of first and last digit = %d\n", sum);
}
#endif