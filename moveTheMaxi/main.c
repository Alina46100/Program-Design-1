#include <stdio.h>
#include <stdlib.h>

struct node {
    int val;
    struct node *next;
};
struct node *head = NULL;
struct node *tail = NULL;
void MoveToTail();

int main(void) {
    int n;
    scanf("%d", &n);
    for(int i = 1; i <= n; ++i) {
        struct node *tmp = malloc(sizeof(struct node));
        scanf("%d", &tmp->val);
        tmp->next = NULL;
        if(i == 1)
            head = tmp;
        else
            tail->next = tmp;
        tail = tmp;
    }
    MoveToTail();
    for(struct node *cur = head; cur != NULL; cur = cur->next) {
        printf("%d ", cur->val);
    }
    return 0;
}

void MoveToTail() {
    // "struct node *head" and "struct node *tail" are in global
    // you can use this two pointers to do this problem
    int maxm = head->val;
    struct node *cur = head;//其
    struct node *curr = head;
    struct node *prev = cur;//其前

    for(int j = 0; j < 1000; j++) {
        if (cur != NULL) {
            if (cur->val > maxm) {
                maxm = cur->val;
            }
            cur = cur->next;
        }
        if(cur == NULL) break;
    }
        cur = head;
        for(int i  = 0; i < 1000; i++){
            if (curr != NULL) {
                if (curr->val == maxm) {
                    if(i == 0){
                        tail->next = curr;
                        head = curr->next;
                        curr->next = NULL;
                        return;
                    }
                    else{
                        tail->next = curr;//將最後一個指向
                        prev->next = curr->next;//將其前一個指向其後一個
                        curr->next = NULL;//將其指NULL
                        tail = curr;//tail
                        cur = head;
                    }

                }
                prev = cur;
                cur = curr;
                curr = prev->next;
            }
            ++i;
        }

}