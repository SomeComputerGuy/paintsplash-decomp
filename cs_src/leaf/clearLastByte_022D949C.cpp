#include "paintsplash.h"

struct Buffer022D949C {
    be<u32> mField0x0;
    u8 _pad0x4[0x4];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Buffer022D949C, mField0x0, 0);
PAINTSPLASH_OFFSET(Buffer022D949C, mField0x8, 8);

static void clearLastByte022D949C(Buffer022D949C* self)
{
    PAINTSPLASH_FUNC(0x022D949C, void, self);
    gabi::store<u8>(self->mField0x0 + self->mField0x8 - 1, 0);
}

VERIFY(0x022D949C, clearLastByte022D949C);
