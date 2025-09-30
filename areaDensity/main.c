#include<stdio.h>

int main () {
    int a=0,b=0,i,j,k;
    scanf("%d %d",&a,&b);
    if(a==1){
        for(i=0;i<b;i++){
            for(j=i;j<b;j++){
                printf("*");
            }
            printf("\n");
        }
    }
    if(a==2){
        for(i=b;i>=0;i--){
            for(j=i;j<=b&&j>0;j++){
                printf("*");
            }
            printf("\n");
        }
    }
    if(a==3){
        for(i=0;i<b;i++){
            for(j=i;j<b&&j>0;j--){
                printf(" ");
            }
            for(k=i;k<b;k++){
                printf("*");
            }
            printf("\n");
        }
    }
    if(a==4){
        for(i=0;i<b;i++){
            for(k=i;k<b-1;k++){
                printf(" ");
            }
            for(j=i;j<b&&j>=0;j--){
                printf("*");
            }

            printf("\n");
        }
    }
    return 0;
}
