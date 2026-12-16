#include "paintsplash.h"

struct Pair0225C7F0 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
    be<u32> mField0x8;
    u8 _pad0x60[0x60 - 0xC];
    be<u8> mField0x60;
};

struct Result0225C7F0 {
    be<s32> mField0x0;
    u8 _pad0x14[0x14 - 0x4];
    be<u32> mField0x14;
};

struct Self0225C7F0 {
    u8 _pad0x8A4[0x8A4];
    gptr<Pair0225C7F0> mPair0x8A4;
};

PAINTSPLASH_OFFSET(Pair0225C7F0, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Pair0225C7F0, mField0x60, 0x60);
PAINTSPLASH_OFFSET(Result0225C7F0, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Self0225C7F0, mPair0x8A4, 0x8A4);

static u32 checkPair0225C7F0(Self0225C7F0* self)
{
    PAINTSPLASH_FUNC(0x0225C7F0, u32, self);
    Pair0225C7F0* pair = self->mPair0x8A4.get(); if (pair == nullptr || (pair->mFirst0x0 | pair->mSecond0x4) == 0) return 0;
    Result0225C7F0* result = gabi::call<Result0225C7F0*>(0x02414A40, pair); if (result == nullptr || result->mField0x0 == 0 || result->mField0x14 != pair->mField0x8 || self->mPair0x8A4->mField0x60 == 0) return 0;
    return 1;
}

VERIFY(0x0225C7F0, checkPair0225C7F0);
