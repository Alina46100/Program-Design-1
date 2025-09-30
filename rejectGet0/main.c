#include <stdio.h>

int main() {
    int dir_1 = 0, dir_2 = 0, apr, des = 0, y, ju = 0;
    int soil[5][5];
    scanf("%d %d",&dir_1,&dir_2);
    for(int i = 0; i < 5; i++){
        for(int j = 0; j < 5; j++){
            scanf("%d",&apr);
            soil[i][j] = apr;
        }
    }

    if(soil[dir_1][dir_2] == 1){
        printf("0");
        return 0;
    }
    for(int j = dir_1; j < 5;){
        if(soil[j][dir_2] == 0){
            j++;
        }
        else if(soil[j][dir_2] == 1){
            y = j;
            if(j == 4)ju = 1;
            break;
        }
        else if(soil[j][dir_2] == 2){
            des++;
            j++;
        }
        if(j == 5){
            y = 4;
        }
    }

    for(int i = dir_1 - 1; i >= 0; i--){
        if(soil[i][dir_2] == 1)break;
        else if(soil[i][dir_2] == 2)des++;
    }
    //判左右
    for(int i = dir_1; i < y; i++){
        for(int j = dir_2 + 1; j < 5; j++){
            if(soil[i][j] == 1)break;
            else if(soil[i][j] == 2)des++;
            }
        }
    for(int i = dir_1; i < y; i++){
        for(int j = dir_2 - 1; j >= 0; j--){
            if(soil[i][j] == 1)break;
            else if(soil[i][j] == 2)des++;
        }
    }
    if(y == 4 && ju == 0){
        for(int i = dir_2 + 1; i < 5; i++) {
            if (soil[4][i] == 1)break;
            else if (soil[4][i] == 2)des++;
        }
        for(int i = dir_2 - 1; i >= 0; i--) {
            if (soil[4][i] == 1)break;
            else if (soil[4][i] == 2)des++;
        }
    }

    printf("%d",des);
}
