#ifndef MYLIB_H
#define MYLIB_H
float calculate_gross_salary(float basic, float hra, float da) {
    float gross = basic + hra + da;
    return gross;
}
#endif