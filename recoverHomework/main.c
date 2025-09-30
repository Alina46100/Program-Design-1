#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX_LEN 4096

void recovery(char *homework);

int main () {
    char homework[MAX_LEN + 1];

    // Get the homework content.
    fgets(homework, MAX_LEN , stdin);
    recovery(homework);

    // Print the recovered homework.
    fputs(homework, stdout);

    return 0;
}

void recovery(char *homework) {
    int len = 0, len_2, decide = 0;
    char *hw_c;
    char homework_2[4097]={'\000'};
    len_2 = strlen(homework);
    hw_c= strtok(homework, " ");
    len = strlen(hw_c);
    if(1 <= len && len <= 21) {
        while (hw_c != NULL) {
            for (int j = 0; j < len_2;) {
                for (int i = 0; i < len; i++) {
                    if ((hw_c[i] >= 'a') && (hw_c[i] <= 'z')) {
                        homework_2[i + j] = hw_c[i];
                        homework_2[i + j + 1] = ' ';

                    } else if ((hw_c[i] >= 'A') && (hw_c[i] <= 'Z')) {
                        homework_2[i + j] = hw_c[i];
                        homework_2[i + j + 1] = ' ';
                    }
                    else if((len == 1) && ((hw_c[i] == ',') || (hw_c[i] == '.') || (hw_c[i] == '!') || (hw_c[i] == '?'))){
                        decide = 1;//單獨出現
                    }
                    else if ((hw_c[i] == '\n') || (hw_c[i] == '\0')) {
                        if ((len != 2) &&((hw_c[i - 1] == ',') || (hw_c[i - 1] == '.') || (hw_c[i - 1] == '!') || (hw_c[i - 1] == '?'))) {
                            homework_2[i - 1 + j] = hw_c[i - 1];
                            homework_2[i + j + 1] = ' ';
                            decide = 0;
                        }
                    }
                    else if ((len != 2) && (i == len - 1) && ((hw_c[i] == ',') || (hw_c[i] == '.') || (hw_c[i] == '!') || (hw_c[i] == '?'))) {
                        homework_2[i + j] = hw_c[i];
                        homework_2[i + j + 1] = ' ';
                    }
                    else {
                        decide = 1;
                    }
                }
                if (decide == 1) {
                    for (int y = 0; y < len; y++) {
                        homework_2[y + j] = '\000';
                    }

                    j = j - len - 1;
                    len_2 = len_2 - len;
                }
                decide = 0;
                j = j + len + 1;
                hw_c = strtok(NULL, " ");
                if (hw_c != NULL) {
                    len = strlen(hw_c);
                    if(len < 1 || len >= 22) {
                        hw_c = strtok(NULL, " ");
                        if (hw_c != NULL) {
                            len = strlen(hw_c);
                        }
                    }
                }
                else {
                    j = len_2;
                }
            }
        }
    }
    if(len_2 == 0){
        for( int i = 0; i<MAX_LEN; i++) {
            homework[0] = '\000';
        }
    }
    for( int i = 0; i < 4096; i++) {
        homework[i] = homework_2[i];
    }
}