#include "paintsplash.h"

struct Owner0262C3C0 {
    u8 _pad0xE0[0xE0];
    be<u32> mField0xE0;
};

PAINTSPLASH_OFFSET(Owner0262C3C0, mField0xE0, 0xE0);

static void setBit0InField0xE0_0262C3C0(Owner0262C3C0* self)
{
    PAINTSPLASH_FUNC(0x0262C3C0, void, self);
    self->mField0xE0 |= 1u;
}

VERIFY(0x0262C3C0, setBit0InField0xE0_0262C3C0);
