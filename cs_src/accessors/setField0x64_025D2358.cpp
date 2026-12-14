#include "paintsplash.h"

struct Inner025D2358 {
    u8 _pad0x0[0x64];
    be<f32> mField0x64;
};

struct Holder025D2358 {
    u8 _pad0x0[0x04];
    gptr<Inner025D2358> mField0x04;
};

PAINTSPLASH_OFFSET(Inner025D2358, mField0x64, 0x64);
PAINTSPLASH_OFFSET(Holder025D2358, mField0x04, 0x04);

static void setField0x64_025D2358(Holder025D2358* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025D2358, void, self, value);
    self->mField0x04->mField0x64 = value;
}

VERIFY(0x025D2358, setField0x64_025D2358);
