#include "../header/pda.h"

unsigned int _strlen(char str[]){
    unsigned int len = 0;
    char *ptr;
    for(ptr = str; ptr != '\0'; ptr++) len++;
    return len;
}

void pda_parse(char str[]){
    unsigned int strlen = _strlen(str);
    node_t *nodes = node_nodesFromStr(str, strlen);
    nodeStack_t *nodeStack = nodeStack_newInstance(strlen);

    // parse処理
    return;
}