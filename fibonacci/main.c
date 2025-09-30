#include <stdio.h>

typedef unsigned long long uint64_t;

void fib_fast_doubling(unsigned k, uint64_t *f2k, uint64_t *f2k1);

int main()
{
    unsigned k;
    scanf("%u", &k);

    uint64_t f2k, f2k1;
    fib_fast_doubling(k / 2, &f2k, &f2k1);

    printf("%llu", (k & 0x1) ? f2k1 : f2k);

    return 0;
}

void fib_fast_doubling(unsigned k, uint64_t *f2k, uint64_t *f2k1){
    int fn,fn_1,f2n,f2n_1;
    if(k==0){
        *f2k=0;
        *f2k1=1;
        return;
    }
    fib_fast_doubling(k/2, *f2k, *f2k1);
    //f(n)
    fn=*f2k;
    //f(n+1)
    fn_1=*f2k1;
    //f(2n)
    f2n=fn*(2*fn_1-fn);
    //f(2n+1)
    f2n_1=fn*fn+fn_1+fn_1;
    if(k%2==0){
        *f2k=f2n;
    }
    else if(k%2==1){
        *f2k=f2n_1;
    }

}