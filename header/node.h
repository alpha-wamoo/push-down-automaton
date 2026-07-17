#pragma once
#include <stdlib.h>
#include <stdbool.h>

#define NODE_NULL _NODE_NULL

struct node_t {
    char symbol;
    struct node_t *next;
};
typedef struct node_t node_t;

extern node_t *_NODE_NULL;

/**
 * @param str ノード配列を生成する文字列
 * @param size ノード配列の大きさ
 * @returns 生成されたノード配列
 */
node_t *node_nodesFromStr(char str[], unsigned int size);