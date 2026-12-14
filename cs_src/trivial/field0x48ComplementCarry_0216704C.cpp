#include "paintsplash.h"

struct Obj0216704C {
    u8 _pad0x48[0x48];
    be<u32> mField0x48;
};

PAINTSPLASH_OFFSET(Obj0216704C, mField0x48, 0x48);

static u32 field0x48ComplementCarry_0216704C(Obj0216704C* self)
{
    PAINTSPLASH_FUNC(0x0216704C, u32, self);
    u32 value = self->mField0x48;
    u32 inverted = ~(value | value);
    u32 decremented = inverted - 1u;
    u32 carry = inverted != 0u ? 1u : 0u;
    return ~decremented + inverted + carry;
}

VERIFY(0x0216704C, field0x48ComplementCarry_0216704C);
