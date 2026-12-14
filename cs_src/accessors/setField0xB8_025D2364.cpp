#include "paintsplash.h"

struct Inner025D2364 {
    u8 _pad0x0[0xB8];
    be<f32> mField0xB8;
};

struct Holder025D2364 {
    u8 _pad0x0[0x04];
    gptr<Inner025D2364> mField0x04;
};

PAINTSPLASH_OFFSET(Inner025D2364, mField0xB8, 0xB8);
PAINTSPLASH_OFFSET(Holder025D2364, mField0x04, 0x04);

static void setField0xB8_025D2364(Holder025D2364* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025D2364, void, self, value);
    self->mField0x04->mField0xB8 = value;
}

VERIFY(0x025D2364, setField0xB8_025D2364);
