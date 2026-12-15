#include "paintsplash.h"

struct Checked02434338 {
    u8 _pad0x24[0x24];
    be<u32> mField0x24;
    u8 _pad0x28[4];
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(Checked02434338, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Checked02434338, mField0x2C, 0x2C);
PAINTSPLASH_SIZE(Checked02434338, 0x30);

static u32 checkTwoFieldsAndCall_02434338(Checked02434338* self)
{
    PAINTSPLASH_FUNC(0x02434338, u32, self);
    if ((u32)self->mField0x24 != 0u) {
        if (gabi::call<u32>(0x02436830u, (u32)self->mField0x24) == 0u) {
            return 0u;
        }
    }
    if ((u32)self->mField0x2C == 0u) {
        return 1u;
    }
    if (gabi::call<u32>(0x02434B40u, (u32)self->mField0x2C) == 0u) {
        return 0u;
    }
    return 1u;
}

VERIFY(0x02434338, checkTwoFieldsAndCall_02434338);
