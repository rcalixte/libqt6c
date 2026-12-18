#include <stdint.h>
#include "../libqobject.hpp"
#include "libdispatch.hpp"
#include "libdispatch.h"

void q_mainthread_exec(void (*callback)(void*), void* arg) {
    Dispatch_Exec(NULL, (intptr_t)callback, arg);
}

void q_mainthread_async(void (*callback)(void*), void* arg) {
    Dispatch_Async(NULL, (intptr_t)callback, arg);
}

void q_mainthread_sync(void (*callback)(void*), void* arg) {
    Dispatch_Sync(NULL, (intptr_t)callback, arg);
}

void q_mainthread_exec2(void (*callback)(void*, void*), void* arg1, void* arg2) {
    Dispatch_Exec2(NULL, (intptr_t)callback, arg1, arg2);
}

void q_mainthread_async2(void (*callback)(void*, void*), void* arg1, void* arg2) {
    Dispatch_Async2(NULL, (intptr_t)callback, arg1, arg2);
}

void q_mainthread_sync2(void (*callback)(void*, void*), void* arg1, void* arg2) {
    Dispatch_Sync2(NULL, (intptr_t)callback, arg1, arg2);
}

void q_mainthread_exec3(void (*callback)(void*, void*, void*), void* arg1, void* arg2, void* arg3) {
    Dispatch_Exec3(NULL, (intptr_t)callback, arg1, arg2, arg3);
}

void q_mainthread_async3(void (*callback)(void*, void*, void*), void* arg1, void* arg2, void* arg3) {
    Dispatch_Async3(NULL, (intptr_t)callback, arg1, arg2, arg3);
}

void q_mainthread_sync3(void (*callback)(void*, void*, void*), void* arg1, void* arg2, void* arg3) {
    Dispatch_Sync3(NULL, (intptr_t)callback, arg1, arg2, arg3);
}

void q_dispatch_exec(void* context, void (*callback)(void*), void* arg) {
    Dispatch_Exec((QObject*)context, (intptr_t)callback, arg);
}

void q_dispatch_async(void* context, void (*callback)(void*), void* arg) {
    Dispatch_Async((QObject*)context, (intptr_t)callback, arg);
}

void q_dispatch_sync(void* context, void (*callback)(void*), void* arg) {
    Dispatch_Sync((QObject*)context, (intptr_t)callback, arg);
}

void q_dispatch_exec2(void* context, void (*callback)(void*, void*), void* arg1, void* arg2) {
    Dispatch_Exec2((QObject*)context, (intptr_t)callback, arg1, arg2);
}

void q_dispatch_async2(void* context, void (*callback)(void*, void*), void* arg1, void* arg2) {
    Dispatch_Async2((QObject*)context, (intptr_t)callback, arg1, arg2);
}

void q_dispatch_sync2(void* context, void (*callback)(void*, void*), void* arg1, void* arg2) {
    Dispatch_Sync2((QObject*)context, (intptr_t)callback, arg1, arg2);
}

void q_dispatch_exec3(void* context, void (*callback)(void*, void*, void*), void* arg1, void* arg2, void* arg3) {
    Dispatch_Exec3((QObject*)context, (intptr_t)callback, arg1, arg2, arg3);
}

void q_dispatch_async3(void* context, void (*callback)(void*, void*, void*), void* arg1, void* arg2, void* arg3) {
    Dispatch_Async3((QObject*)context, (intptr_t)callback, arg1, arg2, arg3);
}

void q_dispatch_sync3(void* context, void (*callback)(void*, void*, void*), void* arg1, void* arg2, void* arg3) {
    Dispatch_Sync3((QObject*)context, (intptr_t)callback, arg1, arg2, arg3);
}
