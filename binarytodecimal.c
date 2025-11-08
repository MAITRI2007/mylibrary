#ifndef MYLIB_H
#define MYLIB_H
int binaryToDecimal(int n) {
    int decimal = 0;
    int base = 1;  // 2^0

    while (n > 0) {
        int lastDigit = n % 10;
        decimal = decimal + lastDigit * base;
        base = base * 2;
        n = n / 10;
    }

    return decimal;
}
#endif
