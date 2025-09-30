#include<stdio.h>
#include<stdlib.h>
int main(){
    int total, throw;
    struct Cards{
        int card_No;
        struct Cards *next;
    };

    scanf("%d %d", &total, &throw);
    //construct
    struct Cards *head = malloc(sizeof(struct Cards));
    head->next = NULL;
    for(int i = 1; i < total + 1; i++){
        struct Cards *curr = head;
        while(curr->next) curr = curr->next;
        struct Cards *new_card = malloc(sizeof(struct Cards));
        new_card->card_No = i;
        new_card->next = NULL;

        curr->next = new_card;
    }

    struct Cards *cur = head;
    struct Cards *prev = NULL;
    struct Cards *cur_1 =head;

    cur = head;
    prev = cur->next;
    head = cur->next;
    free(cur);
    for(int i = 0; i < throw; i++) {
        cur = head;
        printf("%d ", cur->card_No);

        //delete
        prev = cur->next;
        head = cur->next;
        free(cur);
        //放到最下方
        cur_1 = head;
        if (head != NULL) {
            while (cur_1->next) {
                cur_1 = cur_1->next;
                if (cur_1->next == NULL) {
                    cur = head;
                    head = prev->next;
                    cur_1->next = cur;//將最後一個指第一個
                    cur->next = NULL;//將原第一指像NULL
                    break;
                }
            }
        }
    }
    return 0;
}