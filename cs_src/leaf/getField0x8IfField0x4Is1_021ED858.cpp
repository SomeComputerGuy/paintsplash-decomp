#include "paintsplash.h"

struct Owner021ED858 {
    u8 _pad0x4[4];
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Owner021ED858, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Owner021ED858, mField0x8, 0x8);
PAINTSPLASH_SIZE(Owner021ED858, 0xC);

static u32 getField0x8IfField0x4Is1_021ED858(Owner021ED858* self)
{
    PAINTSPLASH_FUNC(0x021ED858, u32, self);
    return self->mField0x4 == 1u ? self->mField0x8 : 0u;
}

VERIFY(0x021ED858, getField0x8IfField0x4Is1_021ED858);
