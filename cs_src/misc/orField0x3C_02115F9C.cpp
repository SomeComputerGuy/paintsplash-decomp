#include "paintsplash.h"

struct Object02115F9C {
    u8 _pad0x3C[0x3C];
    be<u32> mField0x3C;
};

PAINTSPLASH_OFFSET(Object02115F9C, mField0x3C, 0x3C);

static void orField0x3C_02115F9C(Object02115F9C* self, u32 mask)
{
    PAINTSPLASH_FUNC(0x02115F9C, void, self, mask);
    self->mField0x3C |= mask;
}

VERIFY(0x02115F9C, orField0x3C_02115F9C);
