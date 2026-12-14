#include "paintsplash.h"

struct Object02258F6C {
    u8 _pad0x34[0x34];
    be<u32> mField0x34;
};

PAINTSPLASH_OFFSET(Object02258F6C, mField0x34, 0x34);

static u32 testField0x34Positive_02258F6C(Object02258F6C* self)
{
    PAINTSPLASH_FUNC(0x02258F6C, u32, self);
    u32 value = self->mField0x34;
    return value != 0u && (value & 0x80000000u) == 0u ? 1u : 0u;
}

VERIFY(0x02258F6C, testField0x34Positive_02258F6C);
