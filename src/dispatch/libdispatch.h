#pragma once
#ifndef LIBDISPATCH_H
#define LIBDISPATCH_H

#include <stddef.h>

#ifdef __cplusplus
extern "C" {
#endif

/// Auto execution in main thread (thread-safe)
///
/// If the signal is in the same thread as the receiver, this will be
/// the same as a synchronous call in the calling thread.
///
/// If the signal is in a different thread, this will be the same as
/// `q_mainthread_async`.
///
/// [Upstream resources](https://doc.qt.io/qt-6/threads-qobject.html)
///
/// @param callback void func(void* arg)
/// @param arg void*
///
void q_mainthread_exec(void (*callback)(void*), void* arg);

/// Non-blocking execution in main thread (thread-safe)
///
/// This runs the callback in the main Qt thread. You should use this
/// whenever you need to access the main thread from another thread.
///
/// [Upstream resources](https://doc.qt.io/qt-6/threads-qobject.html)
///
/// @param callback void func(void* arg)
/// @param arg void*
///
void q_mainthread_async(void (*callback)(void*), void* arg);

/// Blocking execution in main thread (thread-safe)
///
/// This runs the callback in the main Qt thread. You should use this
/// whenever you need to access the main thread from the caller's
/// thread in a synchronous manner from the caller's thread.
///
/// Be careful with this, as it will block the main thread until the
/// callback is finished. This has the risk of freezing the GUI or
/// even causing potential deadlocks. If the slot function in the
/// receiver tries to send a signal back to the emitting thread using
/// a `BlockingQueuedConnection`, a deadlock can occur.
///
/// This should only be used when you absolutely need to ensure
/// synchronous execution of the callback.
///
/// This is not recommended for most cases.
///
/// [Upstream resources](https://doc.qt.io/qt-6/threads-qobject.html)
///
/// @param callback void func(void* arg)
/// @param arg void*
///
void q_mainthread_sync(void (*callback)(void*), void* arg);

/// Auto execution in main thread (thread-safe)
///
/// If the signal is in the same thread as the receiver, this will be
/// the same as a synchronous call in the calling thread.
///
/// If the signal is in a different thread, this will be the same as
/// `q_mainthread_async`.
///
/// [Upstream resources](https://doc.qt.io/qt-6/threads-qobject.html)
///
/// @param callback void func(void* arg1, void* arg2)
/// @param arg1 void*
/// @param arg2 void*
///
void q_mainthread_exec2(void (*callback)(void*, void*), void* arg1, void* arg2);

/// Non-blocking execution in main thread (thread-safe)
///
/// This runs the callback in the main Qt thread. You should use this
/// whenever you need to access the main thread from another thread.
///
/// [Upstream resources](https://doc.qt.io/qt-6/threads-qobject.html)
///
/// @param callback void func(void* arg1, void* arg2)
/// @param arg1 void*
/// @param arg2 void*
///
void q_mainthread_async2(void (*callback)(void*, void*), void* arg1, void* arg2);

/// Blocking execution in main thread (thread-safe)
///
/// This runs the callback in the main Qt thread. You should use this
/// whenever you need to access the main thread from the caller's
/// thread in a synchronous manner from the caller's thread.
///
/// Be careful with this, as it will block the main thread until the
/// callback is finished. This has the risk of freezing the GUI or
/// even causing potential deadlocks. If the slot function in the
/// receiver tries to send a signal back to the emitting thread using
/// a `BlockingQueuedConnection`, a deadlock can occur.
///
/// This should only be used when you absolutely need to ensure
/// synchronous execution of the callback.
///
/// This is not recommended for most cases.
///
/// [Upstream resources](https://doc.qt.io/qt-6/threads-qobject.html)
///
/// @param callback void func(void* arg1, void* arg2)
/// @param arg1 void*
/// @param arg2 void*
///
void q_mainthread_sync2(void (*callback)(void*, void*), void* arg1, void* arg2);

/// Auto execution in main thread (thread-safe)
///
/// If the signal is in the same thread as the receiver, this will be
/// the same as a synchronous call in the calling thread.
///
/// If the signal is in a different thread, this will be the same as
/// `q_mainthread_async`.
///
/// [Upstream resources](https://doc.qt.io/qt-6/threads-qobject.html)
///
/// @param callback void func(void* arg1, void* arg2, void* arg3)
/// @param arg1 void*
/// @param arg2 void*
/// @param arg3 void*
///
void q_mainthread_exec3(void (*callback)(void*, void*, void*), void* arg1, void* arg2, void* arg3);

/// Non-blocking execution in main thread (thread-safe)
///
/// This runs the callback in the main Qt thread. You should use this
/// whenever you need to access the main thread from another thread.
///
/// [Upstream resources](https://doc.qt.io/qt-6/threads-qobject.html)
///
/// @param callback void func(void* arg1, void* arg2, void* arg3)
/// @param arg1 void*
/// @param arg2 void*
/// @param arg3 void*
///
void q_mainthread_async3(void (*callback)(void*, void*, void*), void* arg1, void* arg2, void* arg3);

/// Blocking execution in main thread (thread-safe)
///
/// This runs the callback in the main Qt thread. You should use this
/// whenever you need to access the main thread from the caller's
/// thread in a synchronous manner from the caller's thread.
///
/// Be careful with this, as it will block the main thread until the
/// callback is finished. This has the risk of freezing the GUI or
/// even causing potential deadlocks. If the slot function in the
/// receiver tries to send a signal back to the emitting thread using
/// a `BlockingQueuedConnection`, a deadlock can occur.
///
/// This should only be used when you absolutely need to ensure
/// synchronous execution of the callback.
///
/// This is not recommended for most cases.
///
/// [Upstream resources](https://doc.qt.io/qt-6/threads-qobject.html)
///
/// @param callback void func(void* arg1, void* arg2, void* arg3)
/// @param arg1 void*
/// @param arg2 void*
/// @param arg3 void*
///
void q_mainthread_sync3(void (*callback)(void*, void*, void*), void* arg1, void* arg2, void* arg3);

/// Auto execution in the context object's thread (thread-safe)
///
/// If the signal is in the same thread as the receiver, this will be
/// the same as a synchronous call in the calling thread.
///
/// If the signal is in a different thread, this will be the same as
/// `q_dispatch_async`.
///
/// [Upstream resources](https://doc.qt.io/qt-6/threads-qobject.html)
///
/// @param context QObject*
/// @param callback void func(void* arg)
/// @param arg void*
///
void q_dispatch_exec(void* context, void (*callback)(void*), void* arg);

/// Non-blocking execution in the context object's thread (thread-safe)
///
/// This runs the callback in the context object's thread. You should use
/// this whenever you need to ensure execution on the same thread as the
/// object.
///
/// [Upstream resources](https://doc.qt.io/qt-6/threads-qobject.html)
///
/// @param context QObject*
/// @param callback void func(void* arg)
/// @param arg void*
///
void q_dispatch_async(void* context, void (*callback)(void*), void* arg);

/// Blocking execution in the context object's thread (thread-safe)
///
/// This runs the callback in the context object's thread. You should
/// use this whenever you need to access the context object from
/// another thread in a synchronous manner from the caller's thread.
///
/// Be careful with this, as it will block the caller's thread until
/// the callback is finished. This has the risk of freezing the GUI or
/// even causing potential deadlocks. If the slot function in the
/// receiver tries to send a signal back to the emitting thread using
/// a `BlockingQueuedConnection`, a deadlock can occur.
///
/// This should only be used when you absolutely need to ensure
/// synchronous execution of the callback.
///
/// This is not recommended for most cases.
///
/// [Upstream resources](https://doc.qt.io/qt-6/threads-qobject.html)
///
/// @param context QObject*
/// @param callback void func(void* arg)
/// @param arg void*
///
void q_dispatch_sync(void* context, void (*callback)(void*), void* arg);

/// Auto execution in the context object's thread (thread-safe)
///
/// If the signal is in the same thread as the receiver, this will be
/// the same as a synchronous call in the calling thread.
///
/// If the signal is in a different thread, this will be the same as
/// `q_dispatch_async`.
///
/// [Upstream resources](https://doc.qt.io/qt-6/threads-qobject.html)
///
/// @param context QObject*
/// @param callback void func(void* arg1, void* arg2)
/// @param arg1 void*
/// @param arg2 void*
///
void q_dispatch_exec2(void* context, void (*callback)(void*, void*), void* arg1, void* arg2);

/// Non-blocking execution in the context object's thread (thread-safe)
///
/// This runs the callback in the context object's thread. You should use
/// this whenever you need to ensure execution on the same thread as the
/// object.
///
/// [Upstream resources](https://doc.qt.io/qt-6/threads-qobject.html)
///
/// @param context QObject*
/// @param callback void func(void* arg1, void* arg2)
/// @param arg1 void*
/// @param arg2 void*
///
void q_dispatch_async2(void* context, void (*callback)(void*, void*), void* arg1, void* arg2);

/// Blocking execution in the context object's thread (thread-safe)
///
/// This runs the callback in the context object's thread. You should
/// use this whenever you need to access the context object from
/// another thread in a synchronous manner from the caller's thread.
///
/// Be careful with this, as it will block the caller's thread until
/// the callback is finished. This has the risk of freezing the GUI or
/// even causing potential deadlocks. If the slot function in the
/// receiver tries to send a signal back to the emitting thread using
/// a `BlockingQueuedConnection`, a deadlock can occur.
///
/// This should only be used when you absolutely need to ensure
/// synchronous execution of the callback.
///
/// This is not recommended for most cases.
///
/// [Upstream resources](https://doc.qt.io/qt-6/threads-qobject.html)
///
/// @param context QObject*
/// @param callback void func(void* arg1, void* arg2)
/// @param arg1 void*
/// @param arg2 void*
///
void q_dispatch_sync2(void* context, void (*callback)(void*, void*), void* arg1, void* arg2);

/// Auto execution in the context object's thread (thread-safe)
///
/// If the signal is in the same thread as the receiver, this will be
/// the same as a synchronous call in the calling thread.
///
/// If the signal is in a different thread, this will be the same as
/// `q_dispatch_async`.
///
/// [Upstream resources](https://doc.qt.io/qt-6/threads-qobject.html)
///
/// @param context QObject*
/// @param callback void func(void* arg1, void* arg2, void* arg3)
/// @param arg1 void*
/// @param arg2 void*
/// @param arg3 void*
///
void q_dispatch_exec3(void* context, void (*callback)(void*, void*, void*), void* arg1, void* arg2, void* arg3);

/// Non-blocking execution in the context object's thread (thread-safe)
///
/// This runs the callback in the context object's thread. You should use
/// this whenever you need to ensure execution on the same thread as the
/// object.
///
/// [Upstream resources](https://doc.qt.io/qt-6/threads-qobject.html)
///
/// @param context QObject*
/// @param callback void func(void* arg1, void* arg2, void* arg3)
/// @param arg1 void*
/// @param arg2 void*
/// @param arg3 void*
///
void q_dispatch_async3(void* context, void (*callback)(void*, void*, void*), void* arg1, void* arg2, void* arg3);

/// Blocking execution in the context object's thread (thread-safe)
///
/// This runs the callback in the context object's thread. You should
/// use this whenever you need to access the context object from
/// another thread in a synchronous manner from the caller's thread.
///
/// Be careful with this, as it will block the caller's thread until
/// the callback is finished. This has the risk of freezing the GUI or
/// even causing potential deadlocks. If the slot function in the
/// receiver tries to send a signal back to the emitting thread using
/// a `BlockingQueuedConnection`, a deadlock can occur.
///
/// This should only be used when you absolutely need to ensure
/// synchronous execution of the callback.
///
/// This is not recommended for most cases.
///
/// [Upstream resources](https://doc.qt.io/qt-6/threads-qobject.html)
///
/// @param context QObject*
/// @param callback void func(void* arg1, void* arg2, void* arg3)
/// @param arg1 void*
/// @param arg2 void*
/// @param arg3 void*
///
void q_dispatch_sync3(void* context, void (*callback)(void*, void*, void*), void* arg1, void* arg2, void* arg3);

#ifdef __cplusplus
}
#endif

#endif
