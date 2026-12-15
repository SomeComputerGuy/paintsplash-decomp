#include "paintsplash.h"

struct VTable023C4FF8 {
    u8 _pad0xC[0xC];
    gfn mRelease0xC;
};

struct Counted023C4FF8 {
    u8 _pad0x8[0x8];
    be<s32> mCount0x8;
    gptr<VTable023C4FF8> mVTable0xC;
};

PAINTSPLASH_OFFSET(Counted023C4FF8, mCount0x8, 0x8);
PAINTSPLASH_OFFSET(Counted023C4FF8, mVTable0xC, 0xC);
PAINTSPLASH_OFFSET(VTable023C4FF8, mRelease0xC, 0xC);

static u32 releaseCounted023C4FF8(Counted023C4FF8* self)
{
    PAINTSPLASH_FUNC(0x023C4FF8, u32, self);
    if (self->mCount0x8 == 0) {
        gabi::call_ptr<void>(self->mVTable0xC->mRelease0xC.get(), self);
        return 0;
    }
    self->mCount0x8 -= 1;
    return 1;
}

VERIFY(0x023C4FF8, releaseCounted023C4FF8);
