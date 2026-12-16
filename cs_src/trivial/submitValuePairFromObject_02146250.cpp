#include "paintsplash.h"

struct Object02146250 {
    u8 _pad0x208[0x208];
    be<u32> mField0x208;
    be<u32> mField0x20C;
};

struct Pair02146250 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct PairBlock02146250 {
    Pair02146250 mFirst;
    Pair02146250 mSecond;
};

struct Source02146250 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Object02146250, mField0x208, 0x208);
PAINTSPLASH_OFFSET(Object02146250, mField0x20C, 0x20C);
PAINTSPLASH_OFFSET(Pair02146250, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Pair02146250, mField0x4, 0x4);
PAINTSPLASH_OFFSET(PairBlock02146250, mSecond, 0x8);
PAINTSPLASH_OFFSET(Source02146250, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Source02146250, mField0x4, 0x4);
PAINTSPLASH_SIZE(Pair02146250, 8);
PAINTSPLASH_SIZE(PairBlock02146250, 0x10);

static void submitValuePairFromObject_02146250(Object02146250* object, Source02146250* source)
{
    PAINTSPLASH_FUNC(0x02146250, void, object, source);
    constexpr u32 kPairsOffset = 8u;
    static_assert(kPairsOffset + sizeof(PairBlock02146250) <= 0x18u);
    gabi::FrameLocal<PairBlock02146250> pairs(kPairsOffset);
    pairs->mFirst.mField0x0 = object->mField0x208, pairs->mFirst.mField0x4 = object->mField0x20C, pairs->mSecond.mField0x0 = source->mField0x0, pairs->mSecond.mField0x4 = source->mField0x4;
    gabi::call<void>(0x025A39B0, &pairs->mFirst, &pairs->mSecond);
}

VERIFY(0x02146250, submitValuePairFromObject_02146250);
