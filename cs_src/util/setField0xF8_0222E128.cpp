#include "paintsplash.h"

struct Object0222E128 {
    u8 _pad0xF8[0xF8];
    be<u8> mField0xF8;
};

PAINTSPLASH_OFFSET(Object0222E128, mField0xF8, 0xF8);

static void setField0xF8_0222E128(Object0222E128* self)
{
    PAINTSPLASH_FUNC(0x0222E128, void, self);
    self->mField0xF8 = 1;
}

VERIFY(0x0222E128, setField0xF8_0222E128);
