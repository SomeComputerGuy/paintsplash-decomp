#include "paintsplash.h"

struct LinkedFloat025BFCB8 {
    u8 _pad0xC0[0xC0];
    be<f32> mFloat0xC0;
};

struct Holder025BFCB8 {
    u8 _pad0x4[0x4];
    gptr<LinkedFloat025BFCB8> mLinked0x4;
};

PAINTSPLASH_OFFSET(LinkedFloat025BFCB8, mFloat0xC0, 0xC0);
PAINTSPLASH_OFFSET(Holder025BFCB8, mLinked0x4, 0x4);

static f32 getChainedFloat0xC0_025BFCB8(Holder025BFCB8* self)
{
    PAINTSPLASH_FUNC(0x025BFCB8, f32, self);
    return self->mLinked0x4->mFloat0xC0;
}

VERIFY(0x025BFCB8, getChainedFloat0xC0_025BFCB8);
