#include "paintsplash.h"

struct Object02115FAC {
    u8 _pad0x3C[0x3C];
    be<u32> mField0x3C;
};

PAINTSPLASH_OFFSET(Object02115FAC, mField0x3C, 0x3C);

static void andNotField0x3C_02115FAC(Object02115FAC* self, u32 mask)
{
    PAINTSPLASH_FUNC(0x02115FAC, void, self, mask);
    self->mField0x3C &= ~mask;
}

VERIFY(0x02115FAC, andNotField0x3C_02115FAC);
