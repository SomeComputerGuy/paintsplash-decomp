#include "paintsplash.h"

struct Inner025D2328 {
    u8 _pad0x0[0x28];
    be<f32> mField0x28;
};

struct Holder025D2328 {
    u8 _pad0x0[0x04];
    gptr<Inner025D2328> mField0x04;
};

PAINTSPLASH_OFFSET(Inner025D2328, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Holder025D2328, mField0x04, 0x04);

static void setField0x28_025D2328(Holder025D2328* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025D2328, void, self, value);
    self->mField0x04->mField0x28 = value;
}

VERIFY(0x025D2328, setField0x28_025D2328);
