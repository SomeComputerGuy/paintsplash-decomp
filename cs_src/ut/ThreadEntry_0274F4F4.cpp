#include "paintsplash.h"

struct ThreadTargetVtable0274F4F4 {
    u8 _pad0x14[0x14];
    gfn mRun;
};

struct ThreadTarget0274F4F4 {
    gptr<ThreadTargetVtable0274F4F4> mVtable;
};

struct Thread0274F4F4 {
    u8 _pad0x6D0[0x6D0];
    gptr<ThreadTarget0274F4F4> mTarget;
};

PAINTSPLASH_OFFSET(ThreadTargetVtable0274F4F4, mRun, 0x14);
PAINTSPLASH_OFFSET(ThreadTarget0274F4F4, mVtable, 0x00);
PAINTSPLASH_OFFSET(Thread0274F4F4, mTarget, 0x6D0);

static u32 threadEntry0274F4F4(u32 unused, Thread0274F4F4* thread)
{
    PAINTSPLASH_FUNC(0x0274F4F4, u32, unused, thread);
    ThreadTarget0274F4F4* target = thread->mTarget.get();
    ThreadTargetVtable0274F4F4* vtable = target->mVtable.get();
    gabi::call_ptr<u32>(vtable->mRun.get(), target, thread);
    return 0;
}

VERIFY(0x0274F4F4, threadEntry0274F4F4);
