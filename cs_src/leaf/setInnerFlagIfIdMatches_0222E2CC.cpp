#include "paintsplash.h"

struct Inner0222E2CC {
    u8 _pad0x8[0x8];
    be<u32> mId0x8;
    u8 _pad0x16[0xA];
    be<u8> mFlag0x16;
};

struct Outer0222E2CC {
    gptr<Inner0222E2CC> mInner0x0;
    be<u32> mId0x4;
};

PAINTSPLASH_OFFSET(Inner0222E2CC, mId0x8, 0x8);
PAINTSPLASH_OFFSET(Inner0222E2CC, mFlag0x16, 0x16);
PAINTSPLASH_OFFSET(Outer0222E2CC, mId0x4, 0x4);

static void setInnerFlagIfIdMatches_0222E2CC(Outer0222E2CC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0222E2CC, void, self, value);
    Inner0222E2CC* inner = self->mInner0x0;
    if (!inner || inner->mId0x8 != self->mId0x4) {
        return;
    }
    inner->mFlag0x16 = (u8)value;
}

VERIFY(0x0222E2CC, setInnerFlagIfIdMatches_0222E2CC);
