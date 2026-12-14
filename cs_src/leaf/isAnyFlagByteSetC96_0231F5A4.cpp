#include "paintsplash.h"

struct Object0231F5A4 {
    u8 _pad0xC96[0xC96];
    be<u8> mFirst0xC96;
    be<u8> mSecond0xC97;
};

PAINTSPLASH_OFFSET(Object0231F5A4, mFirst0xC96, 0xC96);
PAINTSPLASH_OFFSET(Object0231F5A4, mSecond0xC97, 0xC97);

static bool isAnyFlagByteSetC96_0231F5A4(Object0231F5A4* self)
{
    PAINTSPLASH_FUNC(0x0231F5A4, bool, self);
    if (self->mFirst0xC96 != 0) return true;
    return self->mSecond0xC97 != 0;
}

VERIFY(0x0231F5A4, isAnyFlagByteSetC96_0231F5A4);
