#ifndef MYLIB_H
#define MYLIB_H
void reverse(int x){
    if(x<0)
    x=(-1)*x;
    while(x>0){
    int z=x%10;
    x=x/10;
    printf("%d",z);
}
}
#endif