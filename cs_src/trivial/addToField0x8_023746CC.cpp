#include "paintsplash.h"

struct Obj023746CC {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Obj023746CC, mField0x8, 0x8);

static void addToField0x8_023746CC(Obj023746CC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x023746CC, void, self, value);
    self->mField0x8 = self->mField0x8 + value;
}

VERIFY(0x023746CC, addToField0x8_023746CC);
