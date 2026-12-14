#include "paintsplash.h"

struct Object0220378C {
    u8 _pad0x4[0x4];
    be<s32> mField0x4;
    u8 _pad0x8[0x4];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Object0220378C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object0220378C, mField0xC, 0xC);

static u32 getField0xCIfField0x4Is2_0220378C(Object0220378C* self)
{
    PAINTSPLASH_FUNC(0x0220378C, u32, self);
    if (self->mField0x4 != 2) return 0;
    return self->mField0xC;
}

VERIFY(0x0220378C, getField0xCIfField0x4Is2_0220378C);
