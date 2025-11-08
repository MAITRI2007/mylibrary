#ifndef MYLIB_H
#define MYLIB_H
void separateFloat(float num, int *intPart, float *deciPart) {
    float fracPart;
    fracPart = modff(num, (float *)intPart);
    *deciPart = fracPart;
}
#endif