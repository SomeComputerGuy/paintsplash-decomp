#include "paintsplash.h"

struct Owner02203754 {
    u8 _pad0x4[4];
    be<u32> mField0x4;
    u8 _pad0x8[4];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Owner02203754, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Owner02203754, mField0xC, 0xC);
PAINTSPLASH_SIZE(Owner02203754, 0x10);

static u32 getField0xCIfField0x4Is1_02203754(Owner02203754* self)
{
    PAINTSPLASH_FUNC(0x02203754, u32, self);
    return self->mField0x4 == 1u ? self->mField0xC : 0u;
}

VERIFY(0x02203754, getField0xCIfField0x4Is1_02203754);
