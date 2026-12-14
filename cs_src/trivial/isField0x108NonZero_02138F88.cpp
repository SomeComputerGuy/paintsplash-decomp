#include "paintsplash.h"

struct Self02138F88 {
    u8 _pad0x108[0x108];
    be<u32> mField0x108;
};

PAINTSPLASH_OFFSET(Self02138F88, mField0x108, 0x108);

static u32 isField0x108NonZero_02138F88(Self02138F88* self)
{
    PAINTSPLASH_FUNC(0x02138F88, u32, self);
    return self->mField0x108 != 0u ? 1u : 0u;
}

VERIFY(0x02138F88, isField0x108NonZero_02138F88);
