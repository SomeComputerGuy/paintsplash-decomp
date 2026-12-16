#include "paintsplash.h"

struct PairSub021584D4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
};

struct PairSubSelf021584D4 {
    u8 _pad0x0[0xBB0];
    PairSub021584D4 mSub;
};

struct PairSubLocal021584D4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(PairSubSelf021584D4, mSub, 0xBB0);

static constexpr u32 kPairSubLocalOff021584D4 = 8;
static constexpr u32 kPairSubGlobal021584D4 = 0x100B5F3Cu;

static u32 getPairSub_021584D4(PairSubSelf021584D4* self)
{
    PAINTSPLASH_FUNC(0x021584D4, u32, self);
    PairSub021584D4* sub = &self->mSub;
    if ((sub->mField0x0 | sub->mField0x4) == 0 || (sub->mField0x8 | sub->mField0xC) == 0) return 0; u32 fieldAddr = gabi::ea(sub) + 0x8u;
    if (gabi::call<u32>(0x02414A40, fieldAddr) == 0) return 0;
    gabi::FrameLocal<PairSubLocal021584D4> local(kPairSubLocalOff021584D4);
    local->mField0x0 = sub->mField0x8, local->mField0x4 = sub->mField0xC; u32 global = *gabi::at<be<u32>>(kPairSubGlobal021584D4);
    return gabi::call<u32>(0x02114CE4, global, local.get());
}

VERIFY(0x021584D4, getPairSub_021584D4);
