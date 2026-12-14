#include "paintsplash.h"

struct Byte0274F034 {
    u8 _pad0[0x27];
    be<u8> mField0x27;
};

PAINTSPLASH_OFFSET(Byte0274F034, mField0x27, 0x27);

static u32 getByte_0274F034(Byte0274F034* self)
{
    PAINTSPLASH_FUNC(0x0274F034, u32, self);
    return self->mField0x27;
}

VERIFY(0x0274F034, getByte_0274F034);
