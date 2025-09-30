#include <stdio.h>
#include <math.h>
int main() {
    int num;
    char c;
    scanf("%d\n",&num);
    int num_l=log2(num);
    char RPS[num],S[num_l];
    for(int i=0;i<num;i++){
        scanf("%c",&RPS[i]);
    }
    scanf("%c",&c);
    for(int i=0;i<num_l;i++){
        scanf("%c",&S[i]);
    }
    //scan畢
    for(int i=0;i<num_l;i++){

    }
    return 0;
}
