#include "paintsplash.h"

struct FlagInner0248ACBC {
    u8 _pad0x3C[0x3C];
    be<u32> mField0x3C;
    u8 _pad0x94[0x94 - 0x40];
    be<u32> mField0x94;
};

PAINTSPLASH_OFFSET(FlagInner0248ACBC, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(FlagInner0248ACBC, mField0x94, 0x94);

struct FlagTarget0248ACBC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlagTarget0248ACBC, mField0x14, 0x14);

static void storeCounterFlag_0248ACBC()
{
    PAINTSPLASH_FUNC(0x0248ACBC, void);
    u32 stateAddr = gabi::load<u32>(0x100B5F40u); FlagInner0248ACBC* state = gabi::at<FlagInner0248ACBC>(stateAddr); u32 innerAddr = state->mField0x94; u32 flag = *gabi::at<be<u32>>(innerAddr + 0x3Cu) & 1u;
    if (flag == 0) {
        FlagTarget0248ACBC* target = gabi::at<FlagTarget0248ACBC>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu))); target->mField0x14 = 1; return;
    }
    u32 counter = gabi::call<u32>(0x02136E80); FlagTarget0248ACBC* target = gabi::at<FlagTarget0248ACBC>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu))); target->mField0x14 = counter != 0 ? 1u : 0u;
}
VERIFY(0x0248ACBC, storeCounterFlag_0248ACBC);
