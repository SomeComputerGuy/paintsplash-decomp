#include "paintsplash.h"

struct Inner02387F7C {
    u8 _pad0x8[8];
    be<u32> mBase0x8;
    u8 _pad0x2C[0x20];
    be<u16> mCount0x2C;
};

struct Owner02387F7C {
    u8 _pad0x18[0x18];
    gptr<Inner02387F7C> mInner0x18;
};

PAINTSPLASH_OFFSET(Owner02387F7C, mInner0x18, 0x18);
PAINTSPLASH_OFFSET(Inner02387F7C, mBase0x8, 8);
PAINTSPLASH_OFFSET(Inner02387F7C, mCount0x2C, 0x2C);

static u32 getU16AtIndex64Stride_02387F7C(Owner02387F7C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02387F7C, u32, self, index);
    Inner02387F7C* inner = gabi::at<Inner02387F7C>(gabi::ea(self->mInner0x18.get()));
    if (index >= (u32)inner->mCount0x2C) {
        return 0xFFFFFFFFu;
    }
    return gabi::load<u16>(inner->mBase0x8.get() + (index << 6) + 6);
}

VERIFY(0x02387F7C, getU16AtIndex64Stride_02387F7C);
