#include "paintsplash.h"

struct Inner025D2340 {
    u8 _pad0x0[0x5C];
    be<f32> mField0x5C;
};

struct Holder025D2340 {
    u8 _pad0x0[0x04];
    gptr<Inner025D2340> mField0x04;
};

PAINTSPLASH_OFFSET(Inner025D2340, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Holder025D2340, mField0x04, 0x04);

static void setField0x5C_025D2340(Holder025D2340* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025D2340, void, self, value);
    self->mField0x04->mField0x5C = value;
}

VERIFY(0x025D2340, setField0x5C_025D2340);
