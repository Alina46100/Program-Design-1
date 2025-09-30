#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct node_s {
	int weight;
	int value;
	struct node_s *next;
} node_t;

typedef struct prio_queue_s {
	node_t *head;
} prio_queue_t;

void enqueue(prio_queue_t * const queue, int value, int weight);
node_t *dequeue(prio_queue_t * const queue);
void print_nodes(const prio_queue_t * const queue);

int main() {
	int N;
	scanf("%d", &N);
	prio_queue_t queue = {
		.head = NULL,
	};
	for (int i = 0; i < N; i++) {
		char op[8];
		scanf("%s", op);
		if (!strcmp(op, "ENQUEUE")) {
			int v, w;
			scanf("%d%d", &v, &w);
			enqueue(&queue, v, w);
		}
		else if (!strcmp(op, "DEQUEUE")) {
			free(dequeue(&queue));
        }
		print_nodes(&queue);
	}

	return 0;
}

int i = 0;
void print_nodes(const prio_queue_t *const queue) {
	if (!queue->head) {
		printf("EMPTY\n");
		return;
	}
	for (node_t *node = queue->head; node; node = node->next) {
		printf(" -> %d", node->value);
    }
	printf("\n");
    return;
}


void enqueue(prio_queue_t *const queue, int value, int weight) {
    struct node_s *prev = malloc(sizeof(struct node_s));
    struct node_s *cur = malloc(sizeof(struct node_s));
    struct node_s *new_node = malloc((sizeof(struct node_s)));
    new_node->value = value;
    new_node->weight = weight;
    if(queue->head == NULL) {
        new_node->next = NULL;//第一個
        queue->head = new_node;
        cur = queue->head;
        prev->next = cur;
    }
    else if(queue->head->next == NULL){//第二個
        if(new_node->weight < queue->head->weight){
            queue->head->next = NULL;//將原本指向NULL
            new_node->next = queue->head;//將其指向原本
            queue->head = new_node;
        }
        else{
            new_node->next = NULL;
            queue->head->next = new_node;
        }
    }
    else{

        cur = queue->head;
        prev = cur;
        while(cur->next != NULL){
            if(cur == queue->head && new_node->weight < cur->weight){
                new_node->next = cur;
                queue->head = new_node;
                break;
            }
            else if(new_node->weight < cur->weight){
                new_node->next = cur;//將其指向原本
                prev->next = new_node;
                break;//將原本前一個指向其
            }
            else{
                prev = cur;
                cur = cur->next;

            }

            if(cur->next == NULL){
                if(new_node->weight < cur->weight){
                    new_node->next = cur;
                    prev->next = new_node;
                    cur->next = NULL;
                }
                else{
                    cur->next = new_node;
                    prev = cur;
                    new_node->next = NULL;
                }
            }
        }
    }


}

node_t *dequeue(prio_queue_t *const queue) {
    struct node_s *deque = malloc(sizeof(struct node_s));
    //deque->weight = malloc(sizeof(int));
    //deque->value = malloc(sizeof(int));
    if(queue->head == NULL){//空
        return NULL;
    }
    else if(queue->head->next != NULL) {
        deque = queue->head;
        queue->head = queue->head->next;
    }
    else{//queue->head
        queue->head = NULL;
        return  NULL;
    }
    return deque;
}