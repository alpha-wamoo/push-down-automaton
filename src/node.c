#include "../header/node.h"

node_t *_NODE_NULL = &(node_t){
    .symbol = '\0',
    .next = (void*)0
};

node_t *node_nodesFromStr(char str[], unsigned int size){
    node_t *nodes = malloc(sizeof(node_t) * size);
    for(unsigned int i = 0; i < size; i++){
        node_t newNode = (node_t){
            .symbol = str[i]
        };
        if(i > 0) newNode.next = &nodes[i - 1];
        else newNode.next = _NODE_NULL;
        nodes[i] = newNode;
    }
    return nodes;
}