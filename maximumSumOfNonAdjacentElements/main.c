#include<stdio.h>
#include<stdlib.h>
int array[1500];
int maxChandy( int size) ;
int main() {
    int size = 0;
    scanf("%d", &size);
    for(int i = 0 ; i < size; ++i) {
        scanf("%d", &array[i]);
    }
    printf("%d\n", maxChandy( size));
    return 0;
}
int max[100] ={0};

int maxChandy(int size) {
    if(size==1) {
        max[1] = array[0];
        return max[1];
    }
    if(size==2){
        max[2] = array[0] > array[1] ? array[0] : array[1];
        maxChandy(size-1);
        return max[2];
    }
    maxChandy(size-1);
    max[size] = max[size-2] + array[size-1] > max[size-1] ? max[size-2] + array[size-1]:max[size-1];
    return max[size];
}