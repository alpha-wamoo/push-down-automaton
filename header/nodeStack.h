#pragma once
#include <stdlib.h>
#include "node.h"

typedef struct nodeStack_t{
    node_t **stack;
    unsigned int top;
} nodeStack_t;

/**
 * - 新たなnodeStackインスタンスを生成します
 * @param size スタックのサイズ
 * @returns 生成されたnodeStackインスタンス
 */
nodeStack_t *nodeStack_newInstance(unsigned int size);
/**
 * @param nodeStack ノードスタック
 */
void nodeStack_push(nodeStack_t *nodeStack, node_t *node);
/**
 * - ノードスタックの先頭からノードを取り出して取得します
 * @param nodeStack ノードスタック
 * @returns 先頭から取り出されたノード
 */
node_t *nodeStack_pop(nodeStack_t *nodeStack);
/**
 * - ノードスタックの先頭のノードを取得します
 * @param nodeStack ノードスタック
 * @returns 先頭のノード
 */
node_t *nodeStack_peek(nodeStack_t *nodeStack);