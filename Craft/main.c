#include <stdio.h>
int id[100][100]={0};
int t[100]={0};
int number=0,k=0;
int num=0;
int minecraft(int k);
int minecraft(int k){
    if(t[k]==0){
        num++;
    }
    else{
        int j=0;
        while(id[k][j]!=0){
            minecraft(id[k][j]);//找物品所需材料
            j++;
            //printf("%d\n",k);
        }
        //printf("%d\n",sum);
        //printf("%d\n",id[a][j]);

    }
}
int main() {
    int b=0;
    scanf("%d",&number);
    for(int i=0;i<number;i++){
        scanf("%d",&t[i]);
        //printf("%d\n",t[i]);
        for(int j=0;j<t[i];j++) {
            scanf("%d", &id[i][j]);
            printf("%d\n",id[i][j]);
        }
    }
    //scan
    for(;k<number;k++){
        //printf("%d\n",t[k]);
        minecraft(t[k]);
    }
    printf("%d",num);
    return 0;
}
