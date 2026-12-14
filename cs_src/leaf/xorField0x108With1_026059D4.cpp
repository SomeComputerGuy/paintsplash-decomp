#include "paintsplash.h"

struct Owner026059D4 {
    u8 _pad0x108[0x108];
    be<u8> mField0x108;
};

PAINTSPLASH_OFFSET(Owner026059D4, mField0x108, 0x108);

static u32 xorField0x108With1_026059D4(Owner026059D4* self)
{
    PAINTSPLASH_FUNC(0x026059D4, u32, self);
    return self->mField0x108 ^ 1u;
}

VERIFY(0x026059D4, xorField0x108With1_026059D4);
