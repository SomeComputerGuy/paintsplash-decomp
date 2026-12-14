#include "paintsplash.h"

struct Object0231B0D4 {
    u8 _pad0xCD4[0xCD4];
    be<u8> mFirst0xCD4;
    be<u8> mSecond0xCD5;
};

PAINTSPLASH_OFFSET(Object0231B0D4, mFirst0xCD4, 0xCD4);
PAINTSPLASH_OFFSET(Object0231B0D4, mSecond0xCD5, 0xCD5);

static bool isAnyFlagByteSetCD4_0231B0D4(Object0231B0D4* self)
{
    PAINTSPLASH_FUNC(0x0231B0D4, bool, self);
    if (self->mFirst0xCD4 != 0) return true;
    return self->mSecond0xCD5 != 0;
}

VERIFY(0x0231B0D4, isAnyFlagByteSetCD4_0231B0D4);
