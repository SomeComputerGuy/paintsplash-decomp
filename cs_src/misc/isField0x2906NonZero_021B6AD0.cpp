#include "paintsplash.h"

struct Holder021B6AD0 {
    u8 _pad0x2906[0x2906];
    be<s8> mField0x2906;
};

PAINTSPLASH_OFFSET(Holder021B6AD0, mField0x2906, 0x2906);

static bool isField0x2906NonZero_021B6AD0(Holder021B6AD0* self)
{
    PAINTSPLASH_FUNC(0x021B6AD0, bool, self);
    return self->mField0x2906 != 0;
}

VERIFY(0x021B6AD0, isField0x2906NonZero_021B6AD0);
