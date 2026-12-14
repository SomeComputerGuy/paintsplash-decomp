#include "paintsplash.h"

struct Inner0220D4E4 {
    u8 _pad0xA4[0xA4];
    be<u32> mCounter0xA4;
};

struct Object0220D4E4 {
    u8 _pad0x124C[0x124C];
    gptr<Inner0220D4E4> mInner;
};

PAINTSPLASH_OFFSET(Inner0220D4E4, mCounter0xA4, 0xA4);
PAINTSPLASH_OFFSET(Object0220D4E4, mInner, 0x124C);

static void incrementInnerCounter0xA4_0220D4E4(Object0220D4E4* self)
{
    PAINTSPLASH_FUNC(0x0220D4E4, void, self);
    u32 counter = self->mInner->mCounter0xA4;
    self->mInner->mCounter0xA4 = counter + 1;
}

VERIFY(0x0220D4E4, incrementInnerCounter0xA4_0220D4E4);
