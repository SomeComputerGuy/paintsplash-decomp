#include "paintsplash.h"

struct InitOnceInner021302F0 {
    u8 _pad0x24[0x24];
    be<u32> mFn0x24;
};

struct InitOnce021302F0 {
    u8 _pad0x1[0x1];
    be<u8> mStarted0x1;
    u8 _pad0x2[0x2];
    gptr<InitOnceInner021302F0> mInner0x4;
};

PAINTSPLASH_OFFSET(InitOnce021302F0, mStarted0x1, 0x1);
PAINTSPLASH_OFFSET(InitOnce021302F0, mInner0x4, 0x4);
PAINTSPLASH_OFFSET(InitOnceInner021302F0, mFn0x24, 0x24);

static void initOnce_021302F0(InitOnce021302F0* self)
{
    PAINTSPLASH_FUNC(0x021302F0, void, self);
    if (self->mStarted0x1 != 0) {
        u32 fn = self->mInner0x4->mFn0x24;
        gabi::call_ptr<void>(fn, self);
    }
    self->mStarted0x1 = 1;
}

VERIFY(0x021302F0, initOnce_021302F0);
