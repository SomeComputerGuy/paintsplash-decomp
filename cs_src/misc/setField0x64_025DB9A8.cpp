#include "paintsplash.h"

struct Inner025DB9A8 {
    u8 _pad0x64[0x64];
    be<f32> mField0x64;
};

struct Owner025DB9A8 {
    u8 _pad0x4[0x4];
    gptr<Inner025DB9A8> mInner;
};

PAINTSPLASH_OFFSET(Inner025DB9A8, mField0x64, 0x64);
PAINTSPLASH_OFFSET(Owner025DB9A8, mInner, 0x4);

static void setField0x64_025DB9A8(Owner025DB9A8* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025DB9A8, void, self, value);
    self->mInner->mField0x64 = value;
}

VERIFY(0x025DB9A8, setField0x64_025DB9A8);
