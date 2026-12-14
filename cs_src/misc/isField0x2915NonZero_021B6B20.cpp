#include "paintsplash.h"

struct Holder021B6B20 {
    u8 _pad0x2915[0x2915];
    be<s8> mField0x2915;
};

PAINTSPLASH_OFFSET(Holder021B6B20, mField0x2915, 0x2915);

static bool isField0x2915NonZero_021B6B20(Holder021B6B20* self)
{
    PAINTSPLASH_FUNC(0x021B6B20, bool, self);
    return self->mField0x2915 != 0;
}

VERIFY(0x021B6B20, isField0x2915NonZero_021B6B20);
