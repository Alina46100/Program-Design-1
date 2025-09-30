#include <stdio.h>
#define ARR_MAX 1000
void sort_section(int *ptr, int *qtr);

int main() {
  int N, a, b;
  scanf("%d%d%d", &N, &a, &b);
  int arr[ARR_MAX] = {0};
  for (int i = 0; i < N; i++) {
    scanf("%d", arr + i);
  }
  sort_section(&arr[a], &arr[b]);
  for (int i = 0; i < N; i++) {
    printf("%d ", *(arr + i));
  }
}

void sort_section(int *ptr, int *qtr) {
    int sort = 0;
    int b;
    if (qtr - ptr < 0) {
        b = -(qtr - ptr);
        for (int i = 0; i < b; i++) {
            for (int j = 0; j < b - i; j++) {
                if (qtr[j] > qtr[j + 1]) {
                    sort = qtr[j];
                    qtr[j] = qtr[j + 1];
                    qtr[j + 1] = sort;
                }
            }
            for (int x = 0; x < b + 1; x++) {
                if (x == b) {
                    printf("%d\n", qtr[x]);
                } else {
                    printf("%d ", qtr[x]);
                }
            }
        }

    } else {
        b = qtr - ptr;
        for (int i = 0; i < b; i++) {
            for (int j = 0; j < b - i; j++) {
                if (ptr[j] > ptr[j + 1]) {
                    sort = ptr[j];
                    ptr[j] = ptr[j + 1];
                    ptr[j + 1] = sort;
                }
            }
            for (int x = 0; x < b + 1; x++) {
                if (x == b) {
                    printf("%d\n", ptr[x]);
                } else {
                    printf("%d ", ptr[x]);
                }
            }
        }
    }
    //printf("%d",b);

}