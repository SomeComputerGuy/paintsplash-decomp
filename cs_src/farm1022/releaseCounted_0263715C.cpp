#include "paintsplash.h"

struct VTable0263715C {
    u8 _pad0xC[0xC];
    gfn mRelease0xC;
};

struct Counted0263715C {
    u8 _pad0x8[0x8];
    be<s32> mCount0x8;
    gptr<VTable0263715C> mVTable0xC;
};

PAINTSPLASH_OFFSET(Counted0263715C, mCount0x8, 0x8);
PAINTSPLASH_OFFSET(Counted0263715C, mVTable0xC, 0xC);
PAINTSPLASH_OFFSET(VTable0263715C, mRelease0xC, 0xC);

static u32 releaseCounted0263715C(Counted0263715C* self)
{
    PAINTSPLASH_FUNC(0x0263715C, u32, self);
    if (self->mCount0x8 == 0) {
        gabi::call_ptr<void>(self->mVTable0xC->mRelease0xC.get(), self);
        return 0;
    }
    self->mCount0x8 -= 1;
    return 1;
}

VERIFY(0x0263715C, releaseCounted0263715C);
