#include "paintsplash.h"

struct PendingParams0228BDE0 {
    be<u32> mResult0x00;
    be<u32> mArg3_0x04;
    be<u32> mField0x08;
    be<u32> mArg1_0x0C;
    be<u32> mSelfPtr0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u8> mField0x1C;
    u8 _pad0x20[0x20 - 0x1D];
    be<u32> mArg2_0x20;
};

PAINTSPLASH_OFFSET(PendingParams0228BDE0, mArg3_0x04, 0x04);
PAINTSPLASH_OFFSET(PendingParams0228BDE0, mArg1_0x0C, 0x0C);
PAINTSPLASH_OFFSET(PendingParams0228BDE0, mSelfPtr0x10, 0x10);
PAINTSPLASH_OFFSET(PendingParams0228BDE0, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(PendingParams0228BDE0, mArg2_0x20, 0x20);

static void registerPendingEntry_0228BDE0(u32 arg1, u32 arg2, u32 arg3)
{
    PAINTSPLASH_FUNC(0x0228BDE0, void, arg1, arg2, arg3);
    if ((s32)arg3 != -1) {
        u32 registered = gabi::call<u32>(0x0228554C);
        gabi::FrameLocal<PendingParams0228BDE0> params(sizeof(u64));
        u32 callResult = (params->mArg3_0x04 = arg3, params->mField0x18 = 0, params->mSelfPtr0x10 = gabi::ea(params.get()) + 0x20u, params->mField0x08 = 0, params->mArg1_0x0C = arg1, params->mField0x14 = 0, params->mArg2_0x20 = arg2, params->mField0x1C = 0, gabi::call<u32>(0x0225BB58, arg2));
        params->mResult0x00 = callResult;
        gabi::call<void>(0x022861A0, registered, params.get());
    }
}

VERIFY(0x0228BDE0, registerPendingEntry_0228BDE0);
