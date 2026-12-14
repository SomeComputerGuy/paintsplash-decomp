#include "paintsplash.h"

struct Inner025D2304 {
    u8 _pad0x0[0x04];
    be<f32> mField0x04;
};

struct Holder025D2304 {
    u8 _pad0x0[0x04];
    gptr<Inner025D2304> mField0x04;
};

PAINTSPLASH_OFFSET(Inner025D2304, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Holder025D2304, mField0x04, 0x04);

static f32 getField0x04_025D2304(Holder025D2304* self)
{
    PAINTSPLASH_FUNC(0x025D2304, f32, self);
    return self->mField0x04->mField0x04;
}

VERIFY(0x025D2304, getField0x04_025D2304);
