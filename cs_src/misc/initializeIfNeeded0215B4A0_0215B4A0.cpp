#include "paintsplash.h"

struct Pair0215B4A0 {
    be<u32> mFirst;
    be<u32> mSecond;
};

struct Self0215B4A0 {
    u8 _pad0x530[0x530];
    Pair0215B4A0 mPair0x530;
};

PAINTSPLASH_OFFSET(Self0215B4A0, mPair0x530, 0x530);
PAINTSPLASH_OFFSET(Pair0215B4A0, mSecond, 0x4);

static u32 initializeIfNeeded0215B4A0(Self0215B4A0* self)
{
    PAINTSPLASH_FUNC(0x0215B4A0, u32, self);
    if ((self->mPair0x530.mFirst | self->mPair0x530.mSecond) == 0u) return 1u;
    if (gabi::call<u32>(0x02414A40, &self->mPair0x530) == 0u) return 1u;
    u32 middle = gabi::call<u32>(0x02414A40, &self->mPair0x530);
    u32 inner = gabi::call<u32>(0x02134AD0, middle);
    return gabi::call<u32>(0x02162F9C, inner, 0u);
}

VERIFY(0x0215B4A0, initializeIfNeeded0215B4A0);
