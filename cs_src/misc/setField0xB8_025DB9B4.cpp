#include "paintsplash.h"

struct Inner025DB9B4 {
    u8 _pad0xB8[0xB8];
    be<f32> mField0xB8;
};

struct Owner025DB9B4 {
    u8 _pad0x4[0x4];
    gptr<Inner025DB9B4> mInner;
};

PAINTSPLASH_OFFSET(Inner025DB9B4, mField0xB8, 0xB8);
PAINTSPLASH_OFFSET(Owner025DB9B4, mInner, 0x4);

static void setField0xB8_025DB9B4(Owner025DB9B4* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025DB9B4, void, self, value);
    self->mInner->mField0xB8 = value;
}

VERIFY(0x025DB9B4, setField0xB8_025DB9B4);
