#include "paintsplash.h"

struct Object027374F0 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    u8 _pad0x10[0x10 - 0xC];
    be<u8> mReady0x10;
    u8 _pad0x14[0x14 - 0x11];
    be<u32> mField0x14;
    u8 _pad0x30[0x30 - 0x18];
    be<u32> mField0x30;
    be<u32> mField0x34;
};

PAINTSPLASH_OFFSET(Object027374F0, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object027374F0, mReady0x10, 0x10);
PAINTSPLASH_OFFSET(Object027374F0, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Object027374F0, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Object027374F0, mField0x34, 0x34);

static s32 validatePairAndUpdateFlag_027374F0(Object027374F0* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x027374F0, s32, self, argument);
    if ((s32)argument == 0)
        return -1;
    u32 result = gabi::call<u32>(0x0270A4E4, self, argument);
    if ((s32)result != 0)
        return (s32)result;
    if (self->mReady0x10 != 0u)
        return 0;
    u32 firstResult = gabi::call<u32>(0x02737354, self, &self->mField0x30, 4u, argument);
    if ((s32)firstResult != 0)
        return (s32)firstResult;
    u32 secondResult = gabi::call<u32>(0x02737354, self, &self->mField0x34, 4u, argument);
    if ((s32)secondResult != 0)
        return (s32)secondResult;
    Pair32 pairResult = (self->mReady0x10 = 1u, gabi::call<Pair32>(0x02737104, argument, self->mField0x14 + self->mField0x8, 1u));
    if ((s32)pairResult.r4 == -1)
        gabi::call<u32>(0x02737104, argument, 0u, 3u);
    return 0;
}

VERIFY(0x027374F0, validatePairAndUpdateFlag_027374F0);
