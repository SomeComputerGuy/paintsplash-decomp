#include "paintsplash.h"

struct Holder021B6B0C {
    u8 _pad0x290C[0x290C];
    be<s8> mField0x290C;
};

PAINTSPLASH_OFFSET(Holder021B6B0C, mField0x290C, 0x290C);

static bool isField0x290CNonZero_021B6B0C(Holder021B6B0C* self)
{
    PAINTSPLASH_FUNC(0x021B6B0C, bool, self);
    return self->mField0x290C != 0;
}

VERIFY(0x021B6B0C, isField0x290CNonZero_021B6B0C);
