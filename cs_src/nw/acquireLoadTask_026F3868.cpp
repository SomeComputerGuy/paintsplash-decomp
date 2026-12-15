#include "paintsplash.h"

struct TaskPool026F3868 {
    u8 _pad0x14[0x14];
    be<u32> mCount;
    gptr<void> mFirst;
};

PAINTSPLASH_OFFSET(TaskPool026F3868, mCount, 0x14);
PAINTSPLASH_OFFSET(TaskPool026F3868, mFirst, 0x18);

struct SequenceRuntime026F3868 {
    u8 _pad0x1D8[0x1D8];
    be<u8> mState;
    u8 _pad0x1EC[0x13];
    gptr<TaskPool026F3868> mPool;
    gptr<void> mLoadTask;
};

PAINTSPLASH_OFFSET(SequenceRuntime026F3868, mState, 0x1D8);
PAINTSPLASH_OFFSET(SequenceRuntime026F3868, mPool, 0x1EC);
PAINTSPLASH_OFFSET(SequenceRuntime026F3868, mLoadTask, 0x1F0);

static u32 acquireLoadTask_026F3868(SequenceRuntime026F3868* self)
{
    PAINTSPLASH_FUNC(0x026F3868, u32, self);
    TaskPool026F3868* pool = self->mPool;
    if (!pool) return 0;
    if (!pool->mCount) return 0;
    void* node = pool->mFirst;
    u32 task = gabi::ea(node) - 0x60;
    gabi::Local<gptr<void>> cursor;
    *cursor = node;
    gabi::call<void>(0x02696688, gabi::at<void>(gabi::ea(pool) + 0x14), cursor.get());
    if (!task) return 0;
    self->mLoadTask = gabi::at<void>(task), self->mState = 2;
    return 1;
}

VERIFY(0x026F3868, acquireLoadTask_026F3868);
