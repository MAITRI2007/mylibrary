#ifndef MYLIB_H
#define MYLIB_H
void printPrimesInRange(int start, int end) {
    int i, j, isPrime;
    printf("Prime numbers between %d and %d are:\n", start, end);
    for (i = start; i <= end; i++) {
        if (i <= 1)
            continue;
        isPrime = 1;
        for (j = 2; j <= i / 2; j++) {
            if (i % j == 0) {
                isPrime = 0; 
                break;
            }
        }
        if (isPrime)
            printf("%d ", i);
    }
    printf("\n");
}
int findHCF(int a, int b) {
    int i, hcf;

    for (i = 1; i <= a && i <= b; i++) {
        if (a % i == 0 && b % i == 0)
            hcf = i;
    }
    printf("HCF of %d and %d is %d\n", a,b, hcf);
}
#endif
