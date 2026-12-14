#include "paintsplash.h"

struct Object0231B294 {
    u8 _pad0xCC4[0xCC4];
    be<u8> mFirst0xCC4;
    be<u8> mSecond0xCC5;
};

PAINTSPLASH_OFFSET(Object0231B294, mFirst0xCC4, 0xCC4);
PAINTSPLASH_OFFSET(Object0231B294, mSecond0xCC5, 0xCC5);

static bool isAnyFlagByteSetCC4_0231B294(Object0231B294* self)
{
    PAINTSPLASH_FUNC(0x0231B294, bool, self);
    if (self->mFirst0xCC4 != 0) return true;
    return self->mSecond0xCC5 != 0;
}

VERIFY(0x0231B294, isAnyFlagByteSetCC4_0231B294);
