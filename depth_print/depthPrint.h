#pragma once
#include <stdio.h>
#include <stdarg.h>

/**
 * printして階層を深くします
 * @param methodName 関数名
 * @param msg メッセージ
 */
void depthPrint_call(const char *methodName, const char *msg);

/**
 * 階層を浅くしてprintします
 * @param methodName 関数名
 * @param msg メッセージ
 */
void depthPrint_exit(const char *methodName, const char *msg);

/**
 * 実行時の階層にprintします
 */
void depthPrint_log(const char *fmt, ...);