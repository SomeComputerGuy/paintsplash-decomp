#include "paintsplash.h"

struct Buffer022C8370 {
    be<u32> mField0x0;
    u8 _pad0x4[0x4];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Buffer022C8370, mField0x0, 0);
PAINTSPLASH_OFFSET(Buffer022C8370, mField0x8, 8);

static void clearLastByte022C8370(Buffer022C8370* self)
{
    PAINTSPLASH_FUNC(0x022C8370, void, self);
    gabi::store<u8>(self->mField0x0 + self->mField0x8 - 1, 0);
}

VERIFY(0x022C8370, clearLastByte022C8370);
