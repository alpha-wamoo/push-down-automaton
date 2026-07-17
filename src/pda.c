#include "../header/pda.h"

unsigned int _strlen(char str[]){
    unsigned int len = 0;
    char *ptr;
    for(ptr = str; *ptr != '\0'; ptr++) len++;
    return len;
}

pda_t *pda_construct(char str[]){
    pda_t *pda = malloc(sizeof(pda));
    unsigned int strlen = _strlen(str);
    pda->nodes = node_nodesFromStr(str, strlen);
    pda->nodeStack = nodeStack_newInstance(strlen);
    return pda;
}