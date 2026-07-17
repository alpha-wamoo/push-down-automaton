#include "depthPrint.h"

unsigned int _callDepth = 0;

void depthPrint_call(const char *methodName, const char *msg){
    printf("\n");
    for(unsigned int i = 0; i < _callDepth; i++) printf("\t");
    printf("call %s: %s", methodName, msg);
    _callDepth++;
}

void depthPrint_exit(const char *methodName, const char *msg){
    _callDepth--;
    printf("\n");
    for(unsigned int i = 0; i < _callDepth; i++) printf("\t");
    printf("exit %s: %s", methodName, msg);
}

void depthPrint_log(const char *fmt, ...){
    printf("\n");
    for(unsigned int i = 0; i < _callDepth; i++) printf("\t");
    va_list ap;
    va_start(ap, fmt);
    vprintf(fmt, ap);
    va_end(ap);
}