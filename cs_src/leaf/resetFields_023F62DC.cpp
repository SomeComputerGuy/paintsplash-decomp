#include "paintsplash.h"

struct Resettable023F62DC {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Resettable023F62DC, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Resettable023F62DC, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Resettable023F62DC, mField0xC, 0xC);

static void resetFields_023F62DC(Resettable023F62DC* self)
{
    PAINTSPLASH_FUNC(0x023F62DC, void, self);
    u32 value = self->mField0x4;
    if (value != 0u)
        gabi::call<void>(0x0241406Cu, value);
    self->mField0x4 = self->mField0x8 = self->mField0xC = 0u;
}

VERIFY(0x023F62DC, resetFields_023F62DC);
