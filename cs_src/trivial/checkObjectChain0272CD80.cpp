#include "paintsplash.h"

struct Object0272CD80 {
    u8 _pad0x10[0x10];
    be<u8> mByte0x10;
    u8 _pad0x30[0x1F];
    be<u32> mField0x30;
    be<u32> mField0x34;
};

PAINTSPLASH_OFFSET(Object0272CD80, mByte0x10, 0x10);
PAINTSPLASH_OFFSET(Object0272CD80, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Object0272CD80, mField0x34, 0x34);

static u32 checkObjectChain0272CD80(Object0272CD80* self, u32 argR4, u32 argR5)
{
    PAINTSPLASH_FUNC(0x0272CD80, u32, self, argR4, argR5);
    u32 firstResult = gabi::call<u32>(0x0270A4E4, self, argR4, argR5);
    if ((s32)firstResult != 0) return firstResult;
    if ((s32)self->mByte0x10 != 0) return 0u;
    u32 secondResult = gabi::call<u32>(0x0272CB0C, self, gabi::ea(&self->mField0x30), 1u, argR4);
    if ((s32)secondResult != 0) return secondResult;
    u32 thirdResult = gabi::call<u32>(0x0272CC1C, self, gabi::ea(&self->mField0x34), 3u, argR4);
    if ((s32)thirdResult != 0) return thirdResult;
    return 0u;
}

VERIFY(0x0272CD80, checkObjectChain0272CD80);
