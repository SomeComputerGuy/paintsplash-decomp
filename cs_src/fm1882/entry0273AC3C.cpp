#include "paintsplash.h"

struct Entry0273AC3C {
    u8 _pad0x0[0x8];
    be<u32> mField0x8;
    u8 _pad0xC[0x4];
    be<u8> mField0x10;
    u8 _pad0x11[0x3];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Entry0273AC3C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Entry0273AC3C, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Entry0273AC3C, mField0x14, 0x14);

static u32 decomp0273AC3C(Entry0273AC3C* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0273AC3C, u32, self, arg4, arg5);
    if (arg4 == 0)
        return 0xFFFFFFFFu;
    u32 result = gabi::call<u32>(0x0270A4E4, self, arg4, arg5);
    if ((s32)result != 0)
        return result;
    if (self->mField0x10 != 0)
        return 0;
    result = gabi::call<u32>(0x0273AA84, self, gabi::ea(self) + 0x30, 2u, arg4);
    if ((s32)result != 0)
        return result;
    u32 sum;
    sum = self->mField0x14 + self->mField0x8, self->mField0x10 = 1;
    Pair32 pair = gabi::call<Pair32>(0x0273A834, arg4, sum, 1u);
    if ((s32)pair.r4 == -1)
        gabi::call<Pair32>(0x0273A834, arg4, 0u, 3u);
    return 0;
}

VERIFY(0x0273AC3C, decomp0273AC3C);
