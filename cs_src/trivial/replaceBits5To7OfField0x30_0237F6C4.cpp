#include "paintsplash.h"

struct Owner0237F6C4 {
    u8 _pad0x30[0x30];
    be<u8> mField0x30;
};

PAINTSPLASH_OFFSET(Owner0237F6C4, mField0x30, 0x30);

static void replaceBits5To7OfField0x30_0237F6C4(Owner0237F6C4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0237F6C4, void, self, value);
    self->mField0x30 = (u8)((self->mField0x30 & 0x1Fu) | ((value & 7u) << 5));
}

VERIFY(0x0237F6C4, replaceBits5To7OfField0x30_0237F6C4);
