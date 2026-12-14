#include "paintsplash.h"

struct Inner0220D4F8 {
    u8 _pad0xA8[0xA8];
    be<u32> mCounter0xA8;
};

struct Object0220D4F8 {
    u8 _pad0x124C[0x124C];
    gptr<Inner0220D4F8> mInner;
};

PAINTSPLASH_OFFSET(Inner0220D4F8, mCounter0xA8, 0xA8);
PAINTSPLASH_OFFSET(Object0220D4F8, mInner, 0x124C);

static void incrementInnerCounter0xA8_0220D4F8(Object0220D4F8* self)
{
    PAINTSPLASH_FUNC(0x0220D4F8, void, self);
    u32 counter = self->mInner->mCounter0xA8;
    self->mInner->mCounter0xA8 = counter + 1;
}

VERIFY(0x0220D4F8, incrementInnerCounter0xA8_0220D4F8);
