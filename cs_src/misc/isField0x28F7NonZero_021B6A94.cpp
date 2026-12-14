#include "paintsplash.h"

struct Holder021B6A94 {
    u8 _pad0x28F7[0x28F7];
    be<s8> mField0x28F7;
};

PAINTSPLASH_OFFSET(Holder021B6A94, mField0x28F7, 0x28F7);

static bool isField0x28F7NonZero_021B6A94(Holder021B6A94* self)
{
    PAINTSPLASH_FUNC(0x021B6A94, bool, self);
    return self->mField0x28F7 != 0;
}

VERIFY(0x021B6A94, isField0x28F7NonZero_021B6A94);
