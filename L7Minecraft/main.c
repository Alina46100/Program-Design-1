#include <stdio.h>
int id[100][100]={0};
int t[100]={0};

int minecraft(int k){
    if(t[k] == 0){
        return 1;
    }
    int sum = 0;
    int j = 0;
    while(j<t[k]){
        sum=sum+minecraft(id[k][j] - 1);
        j++;
    }
    return sum;
}

int main() {
    int number = 0;
    int b = 0;
    scanf("%d", &number);
    for(int i = 0; i < number;i++){
        scanf("%d", &t[i]);
        for(int j = 0;j < t[i];j++) {
            scanf("%d", &id[i][j]);
        }
    }
    //scan
    for(int k = 0; k < number; k++){
        b = b + minecraft(k);
    }
    printf("%d", b);
    return 0;
}
