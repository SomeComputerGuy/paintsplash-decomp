#include "paintsplash.h"

static constexpr u32 kPairFrameOffset0247B090 = 0x10;

struct Pair0247B090 {
    be<u32> mFirst;
    be<u32> mSecond;
};

struct HeapObj0247B090 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
    u8 _pad0x18[0x4];
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Pair0247B090, mFirst, 0);
PAINTSPLASH_OFFSET(Pair0247B090, mSecond, 0x4);
PAINTSPLASH_OFFSET(HeapObj0247B090, mField0x14, 0x14);
PAINTSPLASH_OFFSET(HeapObj0247B090, mField0x1C, 0x1C);

static u32 drawWithPair0247B090_0247B090(HeapObj0247B090* self, f32 firstValue, f32 secondValue)
{
    PAINTSPLASH_FUNC(0x0247B090, u32, self, firstValue, secondValue);
    u32 resolved = gabi::call<u32>(0x0211E564, self);
    Pair32 pairResult = gabi::call<Pair32>(0x025C2CD0, gabi::load<u32>(0x100B5F2Cu), resolved);
    gabi::FrameLocal<Pair0247B090> pair(kPairFrameOffset0247B090);
    pair->mFirst = pairResult.r3, pair->mSecond = pairResult.r4;
    gabi::call<void>(0x025A3D78, pair.get(), firstValue, secondValue);
    u32 lockResult = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    *gabi::at<be<u32>>(lockResult + 0x14u) = 1;
    return lockResult;
}

VERIFY(0x0247B090, drawWithPair0247B090_0247B090);
