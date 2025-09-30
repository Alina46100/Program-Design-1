#include <stdio.h>
#define NUM 9

void check_sudoku(int (*grid_p)[NUM]);

int main(void){
    int grid[NUM][NUM]; // sudoku puzzle
    for(int i = 0; i < NUM; ++i){
        for(int j = 0; j < NUM; ++j){
            scanf("%d", &grid[i][j]);
        }
    }
    check_sudoku(grid);
    return 0;
}

void check_sudoku(int (*grid_p)[NUM]){
    int sudoku[NUM][NUM]={0};
    //檢查橫的
    for(int k=0;k<9;k++) {
        for (int i = 0; i < 9; i++) {
            for (int j = 1; j+i < 9; j++) {
                if (grid_p[k][j + i] == grid_p[k][i]) {
                    sudoku[k][j + i] = 1;
                    sudoku[k][i] = 1;
                }
            }
        }
    }
    //檢查直的
    for(int k=0;k<9;k++) {
        for (int i = 0; i < 9; i++) {
            for (int j = 1; j+i < 9; j++) {
                if (grid_p[j+i][k] == grid_p[i][k]) {
                    sudoku[j+i][k] = 1;
                    sudoku[i][k] = 1;
                }
            }
        }
    }
    //九宮格
    for(int y=0;y<9;y=y+3) {
        for (int z = 0; z < 9; z = z + 3) {
            for (int x = 0; x < 3; x++) {
                for (int k = 0; k < 3; k++) {
                    for (int i = 0; i < 3; i++) {
                        for (int j = 0; j < 3; j++) {
                            if ((grid_p[i+y][j+z] == grid_p[x+y][k+z]) && (((i+y) != (x+y) || ((j+z) != (k+z))))){
                                sudoku[i+y][j+z] = 1;
                                sudoku[x+y][k+z] = 1;
                            }
                        }
                    }
                }
            }
        }
    }

    for(int i=0;i<9;i++){
        for(int j=0;j<9;j++){
                //printf("%d\n",grid_p[0][j+1]);

        }
    }

    for(int i=0;i<9;i++){
        for(int j=0;j<9;j++){
            if(sudoku[i][j]==1){
                //printf("%d",sudoku[i][j]);
                printf("(%d,%d)\n",i,j);
            }
        }
    }
}