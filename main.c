#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "header/pda.h"

#define STR_MAX_LENGTH 20

char *requestStrInput(char msg[], unsigned int size){
    char *str_input = malloc(sizeof(char) * size);
    printf("%s", msg);
    scanf("%s", str_input);
    return str_input;
}

int main(void){
    char *str_input = requestStrInput("\nplaese input txt: ", STR_MAX_LENGTH);
    pda_t *pda = pda_construct(str_input);

    bool isReturningMode = false;
    for(node_t *currNode = pda->nodes; currNode->next != NODE_NULL; currNode = currNode->next){
        printf("symbol: %c\n", currNode->symbol);
        if(isReturningMode || currNode->symbol == nodeStack_peek(pda->nodeStack)->symbol){
            isReturningMode = true;
            nodeStack_pop(pda->nodeStack);
        } else nodeStack_push(pda->nodeStack, currNode);
    }

    if(pda->nodeStack->top == 0) puts("kaibun!");
    else puts("not kaibun..");

    return 0;
}