#include "paintsplash.h"

struct Self0271404C {
    u8 _pad0x00[0x3C];
    be<u32> mField0x3C;
    be<u32> mField0x40;
    be<u32> mField0x44;
    u8 _pad0x48[0x58 - 0x48];
    be<u32> mField0x58;
};

PAINTSPLASH_OFFSET(Self0271404C, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Self0271404C, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Self0271404C, mField0x44, 0x44);
PAINTSPLASH_OFFSET(Self0271404C, mField0x58, 0x58);

static u32 resolveEntry0271404C(Self0271404C* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0271404C, u32, self, arg);
    if (arg == 0)
        return 0xFFFFFFFFu;
    Pair32 pair = gabi::call<Pair32>(0x0271319C, arg, 0u, 3u);
    u32 scaled = (u32)(((u64)0xAAAAAAABu * (u64)pair.r4) >> 32);
    u32 lane = ((scaled << 29) | (scaled >> 3)) & 0x1FFFFFFFu;
    gabi::call<Pair32>(0x0271319C, arg, 0u, 1u);
    u32 step = ((self->mField0x3C.get() * 12u) << 30 | (self->mField0x3C.get() * 12u) >> 2) & 0x3FFFFFFFu;
    gabi::call<void>(0x0274DF3C, self->mField0x58.get(), step);
    if ((s32)gabi::call<s32>(0x0271F0C0, self, self->mField0x58.get(), 12u, lane, arg) != 0)
        return 0xFF676988u;
    self->mField0x40 = self->mField0x44;
    return 0;
}

VERIFY(0x0271404C, resolveEntry0271404C);
