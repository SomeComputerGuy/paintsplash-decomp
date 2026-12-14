#include "paintsplash.h"

struct Inner025D2370 {
    u8 _pad0x0[0xC0];
    be<f32> mField0xC0;
};

struct Holder025D2370 {
    u8 _pad0x0[0x04];
    gptr<Inner025D2370> mField0x04;
};

PAINTSPLASH_OFFSET(Inner025D2370, mField0xC0, 0xC0);
PAINTSPLASH_OFFSET(Holder025D2370, mField0x04, 0x04);

static f32 getField0xC0_025D2370(Holder025D2370* self)
{
    PAINTSPLASH_FUNC(0x025D2370, f32, self);
    return self->mField0x04->mField0xC0;
}

VERIFY(0x025D2370, getField0xC0_025D2370);
