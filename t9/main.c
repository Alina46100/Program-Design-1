#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define BUFFER_LEN 1024
#define LINE_LEN 128

void convert(char *arr[], int count);
int main() {
    char line[BUFFER_LEN];
    char buffer[LINE_LEN][BUFFER_LEN];
    char *arr[LINE_LEN];

    int count = 0;
    while (fgets(line, BUFFER_LEN - 1, stdin) != NULL) {
        arr[count] = buffer[count];
        strncpy(buffer[count++], line, BUFFER_LEN - 1);
    }
    convert(arr, count);
    for (int i = 0; i < count; i++) {
        printf("%s", arr[i]);
    }
}

void convert(char *arr[], int count){
    int len;
    char ano_arr[128][1024];
    for(int i = 0; i < count; ++i) {
        len=strlen(arr[i]);
        for(int j = 0; j < len; j++) {
            switch (arr[i][j]) {
                case 'a':
                    strcat(ano_arr[i], "(2)1");
                    break;
                case 'b':
                    strcat(ano_arr[i], "(2)2");
                    break;
                case 'c':
                    strcat(ano_arr[i], "(2)3");
                    break;
                case 'd':
                    strcat(ano_arr[i], "(3)1");
                    break;
                case 'e':
                    strcat(ano_arr[i], "(3)2");
                    break;
                case 'f':
                    strcat(ano_arr[i], "(3)3");
                    break;
                case 'g':
                    strcat(ano_arr[i], "(4)1");
                    break;
                case 'h':
                    strcat(ano_arr[i], "(4)2");
                    break;
                case 'i':
                    strcat(ano_arr[i], "(4)3");
                    break;
                case 'j':
                    strcat(ano_arr[i], "(5)1");
                    break;
                case 'k':
                    strcat(ano_arr[i], "(5)2");
                    break;
                case 'l':
                    strcat(ano_arr[i], "(5)3");
                    break;
                case 'm':
                    strcat(ano_arr[i], "(6)1");
                    break;
                case 'n':
                    strcat(ano_arr[i], "(6)2");
                    break;
                case 'o':
                    strcat(ano_arr[i], "(6)3");
                    break;
                case 'p':
                    strcat(ano_arr[i], "(7)1");
                    break;
                case 'q':
                    strcat(ano_arr[i], "(7)2");
                    break;
                case 'r':
                    strcat(ano_arr[i], "(7)3");
                    break;
                case 's':
                    strcat(ano_arr[i], "(7)4");
                    break;
                case 't':
                    strcat(ano_arr[i], "(8)1");
                    break;
                case 'u':
                    strcat(ano_arr[i], "(8)2");
                    break;
                case 'v':
                    strcat(ano_arr[i], "(8)3");
                    break;
                case 'w':
                    strcat(ano_arr[i], "(9)1");
                    break;
                case 'x':
                    strcat(ano_arr[i], "(9)2");
                    break;
                case 'y':
                    strcat(ano_arr[i], "(9)3");
                    break;
                case 'z':
                    strcat(ano_arr[i], "(9)4");
                    break;
                case ' ':
                    strcat(ano_arr[i], " ");
                    break;
                case '\n':
                    strcat(ano_arr[i], "\n");
                    break;
            }
        }
    }
    for (int i = 0; i < count; i++) {
        arr[i] = ano_arr[i];
    }
}