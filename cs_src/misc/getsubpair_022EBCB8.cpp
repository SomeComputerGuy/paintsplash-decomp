#include "paintsplash.h"

struct GetSubPairSub022EBCB8 {
    u8 _pad0x0[0x48];
    be<u32> mField0x48;
    be<u32> mField0x4C;
};

struct GetSubPairSelf022EBCB8 {
    u8 _pad0x0[0xB70];
    GetSubPairSub022EBCB8 mSub;
};

struct GetSubPairLocal022EBCB8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(GetSubPairSub022EBCB8, mField0x48, 0x48);
PAINTSPLASH_OFFSET(GetSubPairSub022EBCB8, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(GetSubPairSelf022EBCB8, mSub, 0xB70);

static constexpr u32 kGetSubPair022EBCB8Global = 0x100B5F3Cu;
static constexpr u32 kGetSubPair022EBCB8LocalOff = 0x20u;

static Pair32 getSubPair_022EBCB8(GetSubPairSelf022EBCB8* self)
{
    PAINTSPLASH_FUNC(0x022EBCB8, Pair32, self);
    GetSubPairSub022EBCB8* sub = &self->mSub;
    Pair32 first = gabi::call<Pair32>(0x0225480C, sub);
    gabi::FrameLocal<GetSubPairLocal022EBCB8> local(kGetSubPair022EBCB8LocalOff);
    u32 global = *gabi::at<be<u32>>(kGetSubPair022EBCB8Global), result = (local->mField0x0 = first.r3, local->mField0x4 = first.r4, gabi::call<u32>(0x02114CE4, global, local.get()));
    if (result == 0) return { sub->mField0x48, sub->mField0x4C };
    return first;
}

VERIFY(0x022EBCB8, getSubPair_022EBCB8);
