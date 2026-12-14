#include "paintsplash.h"

struct Object023C88FC {
    u8 _pad0x0C[0x0C];
    be<s32> mField0x0C;
};

PAINTSPLASH_OFFSET(Object023C88FC, mField0x0C, 0x0C);

static u32 isField0x0CPositive_023C88FC(Object023C88FC* self)
{
    PAINTSPLASH_FUNC(0x023C88FC, u32, self);
    return self->mField0x0C > 0 ? 1u : 0u;
}

VERIFY(0x023C88FC, isField0x0CPositive_023C88FC);
