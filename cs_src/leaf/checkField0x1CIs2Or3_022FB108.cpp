#include "paintsplash.h"

struct Object022FB108 {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Object022FB108, mField0x1C, 0x1C);

static u32 checkField0x1CIs2Or3_022FB108(Object022FB108* self)
{
    PAINTSPLASH_FUNC(0x022FB108, u32, self);
    u32 field0x1C = self->mField0x1C;
    return (field0x1C == 2u || field0x1C == 3u) ? 1u : 0u;
}

VERIFY(0x022FB108, checkField0x1CIs2Or3_022FB108);
