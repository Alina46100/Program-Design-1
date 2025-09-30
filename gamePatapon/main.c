#include <stdio.h>
#include <string.h>
int main() {
    int distance , blood , decide , step = 1 ,not_valid = 0;
    char act[1000] ,PATA[19]="PATA PATA PATA PON";
    char PON[30]="PON PON PATA PON";
    char CHAKA[25]="CHAKA CHAKA PATA PON";
    scanf("%d %d\n",&distance,&blood);
    gets(act);
    char *sep=",.";
    char *action;
    action = strtok(act,sep);
    //printf("%s",action);
    if(distance <= 0){
        printf("NO %d",blood);
    }

    while (action != NULL && step < 31) {
            decide = strcmp(action, CHAKA);
            if ((decide != 0) && ((step == 10) || (step == 20) || (step == 30))) {
                decide = strcmp(action, PON);
                if(decide == 0){
                    blood = blood - 1;
                    if(blood <= 0){
                        printf("YES %d",step - not_valid);
                        return 0;//10的倍數打敗怪物
                    }
                }
                printf("NO %d", blood);
                return 0;//未防禦
            } else if (decide == 0) {//CHAKA
                distance = distance + 1;
            } else {
                decide = strcmp(action, PON);
                if (decide == 0) {//PON
                    if (distance > 3);
                    else if (distance <= 3) {
                        blood = blood - 1;
                        if (blood <= 0) {
                            printf("YES %d", step - not_valid);
                            return 0;//怪物血量0
                        }
                    }
                } else {//PATA
                    decide = strcmp(action, PATA);
                    if(decide == 0) {
                        distance = distance - 1;
                        if (distance == 0) {
                            printf("NO %d", blood);
                            return 0;//距離過近
                        }
                    }
                    else{
                        not_valid++;
                    }
                }
            }
            action = strtok(NULL, sep);
            step = step + 1;
            if(step == 31){
                printf("NO %d", blood);
                return 0;//指令達30
            }
        }

        if(blood > 0){
            printf("NO %d", blood);
            return 0;//指令輸完
        }
        return 0;
}
