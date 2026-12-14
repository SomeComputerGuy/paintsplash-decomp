#include "paintsplash.h"

struct Owner0226227C {
    u8 _pad0x4EC[0x4EC];
    be<u32> mField0x4EC;
};

PAINTSPLASH_OFFSET(Owner0226227C, mField0x4EC, 0x4EC);

static void setField0x4ECBit24_0226227C(Owner0226227C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0226227C, void, self, value);
    self->mField0x4EC = (self->mField0x4EC & 0xFEFFFFFFu) | ((value & 1u) << 24);
}

VERIFY(0x0226227C, setField0x4ECBit24_0226227C);
