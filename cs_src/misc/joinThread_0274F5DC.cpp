#include "paintsplash.h"

struct ThreadOwner0274F5DC {
    u8 _pad0[0x6A8];
    be<u32> mThread;
};

PAINTSPLASH_OFFSET(ThreadOwner0274F5DC, mThread, 0x6A8);

static s32 joinThread_0274F5DC(ThreadOwner0274F5DC* self)
{
    PAINTSPLASH_FUNC(0x0274F5DC, s32, self);
    return gabi::call<s32>(0xC00046F8, self->mThread.get(), 0u);
}

VERIFY(0x0274F5DC, joinThread_0274F5DC);
