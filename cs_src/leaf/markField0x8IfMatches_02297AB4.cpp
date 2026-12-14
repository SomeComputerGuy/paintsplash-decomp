#include "paintsplash.h"

struct Inner02297AB4 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

struct Object02297AB4 {
    gptr<Inner02297AB4> mInner;
    be<u32> mField0x4;
    be<u8> mField0x8;
};

PAINTSPLASH_OFFSET(Inner02297AB4, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object02297AB4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object02297AB4, mField0x8, 0x8);

static void markField0x8IfMatches_02297AB4(Object02297AB4* self)
{
    PAINTSPLASH_FUNC(0x02297AB4, void, self);
    Inner02297AB4* inner = self->mInner.get();
    if (!inner) return;
    if (inner->mField0x8 != self->mField0x4) return;
    self->mField0x8 = 1;
}

VERIFY(0x02297AB4, markField0x8IfMatches_02297AB4);
