#include "paintsplash.h"

struct Holder021B6ABC {
    u8 _pad0x28FA[0x28FA];
    be<s8> mField0x28FA;
};

PAINTSPLASH_OFFSET(Holder021B6ABC, mField0x28FA, 0x28FA);

static bool isField0x28FANonZero_021B6ABC(Holder021B6ABC* self)
{
    PAINTSPLASH_FUNC(0x021B6ABC, bool, self);
    return self->mField0x28FA != 0;
}

VERIFY(0x021B6ABC, isField0x28FANonZero_021B6ABC);
