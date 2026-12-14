#include "paintsplash.h"

struct Owner023867BC {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Owner023867BC, mField0x8, 0x8);

static void addToField0x8_023867BC(Owner023867BC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x023867BC, void, self, value);
    self->mField0x8 += value;
}

VERIFY(0x023867BC, addToField0x8_023867BC);
