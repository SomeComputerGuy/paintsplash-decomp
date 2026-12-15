#include "paintsplash.h"

struct TaskPool026F1DA8 {
    u8 _pad0x14[0x14];
    be<u32> mCount;
    gptr<void> mFirst;
};

PAINTSPLASH_OFFSET(TaskPool026F1DA8, mCount, 0x14);
PAINTSPLASH_OFFSET(TaskPool026F1DA8, mFirst, 0x18);

struct SequenceRuntime026F1DA8 {
    u8 _pad0x29C[0x29C];
    be<u8> mState;
    u8 _pad0x2B0[0x13];
    gptr<TaskPool026F1DA8> mPool;
    gptr<void> mLoadTask;
};

PAINTSPLASH_OFFSET(SequenceRuntime026F1DA8, mState, 0x29C);
PAINTSPLASH_OFFSET(SequenceRuntime026F1DA8, mPool, 0x2B0);
PAINTSPLASH_OFFSET(SequenceRuntime026F1DA8, mLoadTask, 0x2B4);

static u32 acquireLoadTask_026F1DA8(SequenceRuntime026F1DA8* self)
{
    PAINTSPLASH_FUNC(0x026F1DA8, u32, self);
    TaskPool026F1DA8* pool = self->mPool;
    if (!pool) return 0;
    if (!pool->mCount) return 0;
    void* node = pool->mFirst;
    u32 task = gabi::ea(node) - 0x9C;
    gabi::Local<gptr<void>> cursor;
    *cursor = node;
    gabi::call<void>(0x02696688, gabi::at<void>(gabi::ea(pool) + 0x14), cursor.get());
    if (!task) return 0;
    self->mLoadTask = gabi::at<void>(task), self->mState = 2;
    return 1;
}

VERIFY(0x026F1DA8, acquireLoadTask_026F1DA8);
