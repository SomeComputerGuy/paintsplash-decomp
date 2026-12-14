#include "paintsplash.h"

struct Object023045EC {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Object023045EC, mField0x1C, 0x1C);

static u32 checkField0x1CIs2Or3_023045EC(Object023045EC* self)
{
    PAINTSPLASH_FUNC(0x023045EC, u32, self);
    u32 field0x1C = self->mField0x1C;
    return (field0x1C == 2u || field0x1C == 3u) ? 1u : 0u;
}

VERIFY(0x023045EC, checkField0x1CIs2Or3_023045EC);
