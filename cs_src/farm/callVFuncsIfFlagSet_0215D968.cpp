#include "paintsplash.h"

struct VTable0215D968 {
    u8 _pad0x00[0x34];
    gfn mFn0x34;
    u8 _pad0x38[0x34];
    gfn mFn0x6C;
};

struct CallVFuncs0215D968 {
    u8 _pad0x00[0x01];
    be<u8> mFlag0x01;
    u8 _pad0x02[0x02];
    gptr<VTable0215D968> mVTable0x04;
};

PAINTSPLASH_OFFSET(CallVFuncs0215D968, mFlag0x01, 0x01);
PAINTSPLASH_OFFSET(CallVFuncs0215D968, mVTable0x04, 0x04);
PAINTSPLASH_OFFSET(VTable0215D968, mFn0x34, 0x34);
PAINTSPLASH_OFFSET(VTable0215D968, mFn0x6C, 0x6C);

static void callVFuncsIfFlagSet_0215D968(CallVFuncs0215D968* self)
{
    PAINTSPLASH_FUNC(0x0215D968, void, self);
    if (self->mFlag0x01 == 0) return;
    if (gabi::call_ptr<s32>(self->mVTable0x04->mFn0x34.get(), self) == 0) return;
    gabi::call_ptr<void>(self->mVTable0x04->mFn0x6C.get(), self);
}

VERIFY(0x0215D968, callVFuncsIfFlagSet_0215D968);
