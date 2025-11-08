#ifndef MYLIB_H
#define MYLIB_H
float simpleinterest(float principle,float rate ,float time){
    float interest;
    interest =(principle*rate*time)/100;
    return interest;
}
#endif