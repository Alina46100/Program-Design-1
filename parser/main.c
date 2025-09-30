#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct
{
    char *protocol;
    char *host;
    char *pathname;
    char *search;
    char *hash;
    int port;
} Location;

Location *parse_url(char *url);

int main()
{
    char url[500] = "";
    fgets(url, 500, stdin); // Get url string
    Location *l = parse_url(url);
    printf("Location {\n  protocol: %s,\n  host: %s,\n", l->protocol, l->host);
    if (l->port)
        printf("  port: %d,\n", l->port);
    else
        printf("  port: (default),\n");
    printf("  pathname: /%s,\n  search: ?%s,\n  hash: #%s,\n}\n", l->pathname, l->search, l->hash);
    return 0;
}

Location *parse_url(char *url)
{   int ju_p_1 = 0,ju_path = 0,ju_s = 0, ju_h = 0,len, len_u, j = 0, pop, ju_p = 1, hop = 0;
    char *sep=":#?\n", *action;
    char port1[100] = {0}, path[100] = {0},pro[100] = {0}, hash1[100] = {0}, searc[100] = {0};
    //Location a = {.port = 0, .protocol = NULL, .hash = NULL, .search = NULL, .pathname = NULL, .host = NULL};
    Location *anr = (Location *) calloc(1,sizeof(*anr));
    anr->host = calloc(1,sizeof(pro));
    anr->pathname = calloc(1,sizeof(path));
    anr->search = calloc(1,sizeof(searc));
    //anr->port = calloc(1,sizeof(int));
    anr->hash = calloc(1,sizeof(hash1));
    anr->protocol = calloc(1,sizeof(pro));

    len_u = strlen(url);
    for(int i = 0; i < len_u; i++){
        if(url[i] == '?'){
            ju_s = 1;//有search
        }
        if(url[i] == '#'){
            ju_h = 1;//有hash
        }
        if(url[i] == ':'){
            ju_p_1++;
            if(ju_p_1 >= 2){
                ju_p = 0;//有port
            }
        }
    }

    action = strtok(url,sep);
    while(action != NULL) {
        len = strlen(action);
        if (j == 0) {
            strcpy(anr->protocol, action);
        }
        else if (j == 1) {
            for (int i = 2; i < len; i++) {
                if (action[i] == '/') {
                    hop = i;
                    ju_path = 2;
                    ju_p = 1;//無port有path
                    break;
                }
                pro[i - 2] = action[i];
            }
            if (ju_p == 1 && ju_path == 2) {//無port
                for (int i = hop + 1; i < len; i++) {
                    path[i - hop - 1] = action[i];
                }
            }
            strcpy(anr->host, pro);
            if (ju_p == 1) {
                anr->port = atoi(port1);
                strcpy(anr->pathname, path);
                j++;
            }
        }
        else if (j == 2) {
            for (int i = 0; i < len; i++) {
                if (action[i] == '/') {
                    pop = i;
                    break;
                } else if (ju_p == 0) {
                    port1[i] = action[i];
                }
            }
            if (ju_p == 0) {
                    for (int i = (pop + 1); i < len; i++) {
                        path[i - (pop + 1)] = action[i];
                    }
            }
            if (ju_p == 0)anr->port = atoi(port1);
            strcpy(anr->pathname, path);
        }
        else if (j == 3) {
            for (int i = 0; i < len; i++) {
                searc[i] = action[i];
            }
            strcpy(anr->search, searc);

        }
        else if (j == 4) {
            for (int i = 0; i < len; i++) {
                hash1[i] = action[i];
            }
            strcpy(anr->hash, hash1);
        }
        //
        if (path[0] != NULL) {
            ju_path = 1;
        }
        if(j == 2 && ju_p == 0 && ju_path == 1 && ju_s == 0 && ju_h == 1){//有port 有path 無search 有hash
            ++j;
        }
        //if(j == 2 && ju_p == 0 && ju_path == 0 && ju_s == 0 && ju_h == 1){

        //}
        if(ju_p == 1 && ju_path == 1 && ju_s == 0 && ju_h == 1) {//無port 有path 無search 有hash
            ++j;
        }
        if(j == 2 && ju_p == 1 && ju_path == 0 && ju_s == 0 && ju_h == 1) {//無port 無path 無search 有hash
            j++;
        }
        if(j == 2 && ju_p == 0 && ju_path == 0 && ju_s == 0 && ju_h == 1) {//無port 無path 無search 有hash
            j = j + 1;
        }
        //if(j == 3 && ju_p == 1 && ju_path == 0 && ju_s == 1 && ju_h == 1){
        /*0000
        0001//
        0010//
        0011//
        0100//
        0101//
        0110//
        0111//
        1000  http://1.2.3.4:443
        1001  http://1.2.3.4:443#a
        1010  http://1.2.3.4:443?a
        1011  http://1.2.3.4:443?a#a
        1100//
        1101//
        1110//
        1111//
        */
        //無port 無path 有search 有hash
        //有port 無path 無search 有hash
        //}
        action = strtok(NULL, sep);
        j++;
    }
    return anr;
}