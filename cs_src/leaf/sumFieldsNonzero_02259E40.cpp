#include "paintsplash.h"

struct SumFields02259E40 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0x10[0x10 - 0x4 - 4];
    be<u32> mField0x10;
    u8 _pad0x1C[0x1C - 0x10 - 4];
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(SumFields02259E40, mField0x4, 0x4);
PAINTSPLASH_OFFSET(SumFields02259E40, mField0x10, 0x10);
PAINTSPLASH_OFFSET(SumFields02259E40, mField0x1C, 0x1C);

static u32 sumFieldsNonzero_02259E40(SumFields02259E40* self)
{
    PAINTSPLASH_FUNC(0x02259E40, u32, self);
    return (self->mField0x10 + self->mField0x4 + self->mField0x1C) != 0u ? 1u : 0u;
}

VERIFY(0x02259E40, sumFieldsNonzero_02259E40);
