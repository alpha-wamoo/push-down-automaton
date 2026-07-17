#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "header/pda.h"
#include "depth_print/depthPrint.h"

#define STR_MAX_LENGTH 20

char *requestStrInput(const char msg[], unsigned int size){
    char *str_input = malloc(sizeof(char) * size);
    depthPrint_log("%s", msg);
    scanf("%s", str_input);
    return str_input;
}

void *printPalindromeResult(pda_t *pda){
    if(pda->nodeStack->top == 0) depthPrint_log("result: is palindrome.");
    else depthPrint_log("result: is not palindrome.");
}

int main(void){
    depthPrint_call(__func__, "");
    char *str_input = requestStrInput("plaese input txt: ", STR_MAX_LENGTH);
    pda_t *pda = pda_construct(str_input);

    bool isReturningMode = false;
    for(node_t *currNode = pda->nodes; currNode->next != NODE_NULL; currNode = currNode->next){
        depthPrint_call("main::for", "");
        depthPrint_log("symbol: %c\n", currNode->symbol);
        if(isReturningMode || currNode->symbol == nodeStack_peek(pda->nodeStack)->symbol){
            isReturningMode = true;
            nodeStack_pop(pda->nodeStack);
        } else nodeStack_push(pda->nodeStack, currNode);
        depthPrint_exit("main::for", "");
    }

    printPalindromeResult(pda);
    depthPrint_exit(__func__, "");
    return 0;
}