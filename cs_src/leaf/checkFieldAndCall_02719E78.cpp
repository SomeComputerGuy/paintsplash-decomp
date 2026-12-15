#include "paintsplash.h"

struct Self02719E78 {
    u8 _pad0x44C[0x44C];
    be<u32> mField0x44C;
};

PAINTSPLASH_OFFSET(Self02719E78, mField0x44C, 0x44C);

static u32 checkFieldAndCall_02719E78(Self02719E78* self)
{
    PAINTSPLASH_FUNC(0x02719E78, u32, self);
    if (self->mField0x44C == 0u) return 0u;
    if (gabi::call<u32>(0x02719CC0, self) != 1u) return 1u;
    return 2u;
}

VERIFY(0x02719E78, checkFieldAndCall_02719E78);
