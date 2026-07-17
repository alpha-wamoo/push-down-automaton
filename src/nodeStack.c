#include "../header/nodeStack.h"


nodeStack_t *nodeStack_newInstance(unsigned int size){
    nodeStack_t *nodeStack = (nodeStack_t*)malloc(sizeof(nodeStack_t));
    nodeStack->top = 0;
    nodeStack->stack = (node_t**)malloc(sizeof(node_t*) * size);
}

void nodeStack_push(nodeStack_t *nodeStack, node_t *node){
    nodeStack->stack[nodeStack->top] = node;
}

node_t *nodeStack_pop(nodeStack_t *nodeStack){
    if(!nodeStack->top) return NODE_NULL;
    nodeStack->top--;
    node_t *retNode = nodeStack->stack[nodeStack->top];
    nodeStack->stack[nodeStack->top] = NODE_NULL;
    return retNode;
}

node_t *nodeStack_peek(nodeStack_t *nodeStack){
    if(!nodeStack->top) return NODE_NULL;
    return nodeStack->stack[nodeStack->top - 1];
}