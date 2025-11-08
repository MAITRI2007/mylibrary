#ifndef MYLIB_H
#define MYLIB_H
int findLCM(int c, int d) {
    int max; 
    max = (c>d) ? c : d;

    while (1) {
        if (max % c == 0 && max % d == 0)
            return max;
        max++;
    }
}
#endif