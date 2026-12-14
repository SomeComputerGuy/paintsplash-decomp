#include "paintsplash.h"

struct StoreHolder022A4C54 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
    be<u8> mField0x10;
};

PAINTSPLASH_OFFSET(StoreHolder022A4C54, mField0xC, 0xC);
PAINTSPLASH_OFFSET(StoreHolder022A4C54, mField0x10, 0x10);

static u32 storeValueIfFieldEmpty_022A4C54(StoreHolder022A4C54* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022A4C54, u32, self, value);
    if (self->mField0xC != 0)
        return 0;
    self->mField0xC = value, self->mField0x10 = 1;
    return 1;
}

VERIFY(0x022A4C54, storeValueIfFieldEmpty_022A4C54);
