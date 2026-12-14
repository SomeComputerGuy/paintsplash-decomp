#include "paintsplash.h"

struct Object0243649C {
    u8 _pad0xB4[0xB4];
    be<s16> mField0xB4;
    be<u16> mField0xB6;
};

PAINTSPLASH_OFFSET(Object0243649C, mField0xB4, 0xB4);
PAINTSPLASH_OFFSET(Object0243649C, mField0xB6, 0xB6);

static void setField0xB6IfField0xB4Positive_0243649C(Object0243649C* self)
{
    PAINTSPLASH_FUNC(0x0243649C, void, self);
    if (self->mField0xB4 > 0) self->mField0xB6 = 1;
}

VERIFY(0x0243649C, setField0xB6IfField0xB4Positive_0243649C);
