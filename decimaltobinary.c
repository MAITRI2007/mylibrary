#ifndef MYLIB_H
#define MYLIB_H
void decimalToBinary(int n) {
    int binary[32];
    int i = 0;

    while (n > 0) {
        binary[i] = n % 2;
        n = n / 2;
        i++;
    }

    // Print binary number in reverse
    for (int j = i - 1; j >= 0; j--) {
        printf("%d", binary[j]);
    }
}
#endif
