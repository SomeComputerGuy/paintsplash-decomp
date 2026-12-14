#include "paintsplash.h"

struct Inner025DB990 {
    u8 _pad0x5C[0x5C];
    be<f32> mField0x5C;
};

struct Owner025DB990 {
    u8 _pad0x4[0x4];
    gptr<Inner025DB990> mInner;
};

PAINTSPLASH_OFFSET(Inner025DB990, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Owner025DB990, mInner, 0x4);

static void setField0x5C_025DB990(Owner025DB990* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025DB990, void, self, value);
    self->mInner->mField0x5C = value;
}

VERIFY(0x025DB990, setField0x5C_025DB990);
