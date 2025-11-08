#ifndef MYLIB_H
#define MYLIB_H
float compinterest(float principle,float rate,int times_compound ,float years){
    float amount;
    amount=principle*pow((1+rate/times_compound),times_compound*years);
    return amount-principle;
}
#endif