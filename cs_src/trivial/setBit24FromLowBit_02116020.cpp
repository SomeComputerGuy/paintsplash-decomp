#include "paintsplash.h"

struct Flags02116020 {
    u8 _pad0x68[0x68];
    be<u32> mField0x68;
};

PAINTSPLASH_OFFSET(Flags02116020, mField0x68, 0x68);

static void setBit24FromLowBit_02116020(Flags02116020* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02116020, void, self, value);
    self->mField0x68 = (self->mField0x68 & 0xFEFFFFFFu) | ((value & 1u) << 24);
}

VERIFY(0x02116020, setBit24FromLowBit_02116020);
