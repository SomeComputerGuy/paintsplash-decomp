#include "paintsplash.h"

struct Owner025FF14C {
    u8 _pad0xE8[0xE8];
    be<u32> mField0xE8;
};

PAINTSPLASH_OFFSET(Owner025FF14C, mField0xE8, 0xE8);

static void setBit0InField0xE8_025FF14C(Owner025FF14C* self)
{
    PAINTSPLASH_FUNC(0x025FF14C, void, self);
    self->mField0xE8 |= 1u;
}

VERIFY(0x025FF14C, setBit0InField0xE8_025FF14C);
