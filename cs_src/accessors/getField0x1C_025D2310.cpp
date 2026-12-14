#include "paintsplash.h"

struct Inner025D2310 {
    u8 _pad0x0[0x1C];
    be<f32> mField0x1C;
};

struct Holder025D2310 {
    u8 _pad0x0[0x04];
    gptr<Inner025D2310> mField0x04;
};

PAINTSPLASH_OFFSET(Inner025D2310, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Holder025D2310, mField0x04, 0x04);

static f32 getField0x1C_025D2310(Holder025D2310* self)
{
    PAINTSPLASH_FUNC(0x025D2310, f32, self);
    return self->mField0x04->mField0x1C;
}

VERIFY(0x025D2310, getField0x1C_025D2310);
