#include "paintsplash.h"

struct VTable02386370 {
    u8 _pad0xC[0xC];
    gfn mRelease0xC;
};

struct Counted02386370 {
    u8 _pad0x8[0x8];
    be<s32> mCount0x8;
    gptr<VTable02386370> mVTable0xC;
};

PAINTSPLASH_OFFSET(Counted02386370, mCount0x8, 0x8);
PAINTSPLASH_OFFSET(Counted02386370, mVTable0xC, 0xC);
PAINTSPLASH_OFFSET(VTable02386370, mRelease0xC, 0xC);

static u32 releaseCounted02386370(Counted02386370* self)
{
    PAINTSPLASH_FUNC(0x02386370, u32, self);
    if (self->mCount0x8 == 0) {
        gabi::call_ptr<void>(self->mVTable0xC->mRelease0xC.get(), self);
        return 0;
    }
    self->mCount0x8 -= 1;
    return 1;
}

VERIFY(0x02386370, releaseCounted02386370);
