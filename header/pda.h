#pragma once
#include <stdlib.h>
#include "node.h"
#include "nodeStack.h"

typedef struct pda_t{
    nodeStack_t *nodeStack;
    node_t *nodes;
} pda_t;

/**
 * 与えた文字列をもとにpdaインスタンスを生成します
 * @param str pdaのもととなる文字列
 * @returns 生成されたpdaインスタンス
 */
pda_t *pda_construct(char str[]);