#include "paintsplash.h"

struct Owner0264FF2C {
    u8 _pad0x16F8[0x16F8];
    be<u32> mField0x16F8;
};

PAINTSPLASH_OFFSET(Owner0264FF2C, mField0x16F8, 0x16F8);

static void setField0x16F8AndTail0264EFAC_0264FF2C(Owner0264FF2C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0264FF2C, void, self, value);
    self->mField0x16F8 = value;
    gabi::call<void>(0x0264EFAC, self, 3u);
}

VERIFY(0x0264FF2C, setField0x16F8AndTail0264EFAC_0264FF2C);
