#include "paintsplash.h"

struct Buffer022C91D4 {
    be<u32> mField0x0;
    u8 _pad0x4[0x4];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Buffer022C91D4, mField0x0, 0);
PAINTSPLASH_OFFSET(Buffer022C91D4, mField0x8, 8);

static void clearLastByte022C91D4(Buffer022C91D4* self)
{
    PAINTSPLASH_FUNC(0x022C91D4, void, self);
    gabi::store<u8>(self->mField0x0 + self->mField0x8 - 1, 0);
}

VERIFY(0x022C91D4, clearLastByte022C91D4);
