#include "paintsplash.h"

struct Self020FE23C {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0xC[4];
    be<u32> mField0x10;
    u8 _pad0x14[4];
    be<u32> mField0x18;
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Self020FE23C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Self020FE23C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Self020FE23C, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Self020FE23C, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Self020FE23C, mField0x1C, 0x1C);

static u32 check020FE23C(Self020FE23C* self)
{
    PAINTSPLASH_FUNC(0x020FE23C, u32, self);
    if (((u32)self->mField0x10 & 0x20000000) == 0) {
        return 0;
    }
    if (((u32)self->mField0x18 | (u32)self->mField0x1C) == 0) {
        return 0;
    }
    if (((u32)self->mField0x10 & 0x80000000) != 0) {
        return 0;
    }
    if ((s32)self->mField0x4 == 0) {
        return 0;
    }
    u32 result = gabi::call<u32>(0x020FB564, (u32)self->mField0x4 + 4, 0x100138C0);
    if ((s32)result != 0) {
        return 0;
    }
    return (s32)self->mField0x8 == 0 ? 1 : 0;
}

VERIFY(0x020FE23C, check020FE23C);
