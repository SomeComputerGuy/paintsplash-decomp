#include "paintsplash.h"

struct Holder021B6AA8 {
    u8 _pad0x2900[0x2900];
    be<s8> mField0x2900;
};

PAINTSPLASH_OFFSET(Holder021B6AA8, mField0x2900, 0x2900);

static bool isField0x2900NonZero_021B6AA8(Holder021B6AA8* self)
{
    PAINTSPLASH_FUNC(0x021B6AA8, bool, self);
    return self->mField0x2900 != 0;
}

VERIFY(0x021B6AA8, isField0x2900NonZero_021B6AA8);
