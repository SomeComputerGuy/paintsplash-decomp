#include "paintsplash.h"

struct Arg2022834BC {
    u8 _pad0x974[0x974];
    be<u32> mField0x974;
};

struct Inner022834BC {
    u8 _pad0x164[0x164];
    be<u32> mFunc0x164;
};

struct Local022834BC {
    be<u8> mBytes[3];
    u8 _pad0x3[0xD];
    be<u32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Arg2022834BC, mField0x974, 0x974);
PAINTSPLASH_OFFSET(Inner022834BC, mFunc0x164, 0x164);
PAINTSPLASH_OFFSET(Local022834BC, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Local022834BC, mField0x14, 0x14);

static u32 queryAndUpdate022834BC(u32 arg1, Arg2022834BC* arg2)
{
    PAINTSPLASH_FUNC(0x022834BC, u32, arg1, arg2);
    Inner022834BC* inner = gabi::at<Inner022834BC>((u32)arg2->mField0x974);
    u32 func = inner->mFunc0x164;
    u32 result = gabi::call_ptr<u32>(func, arg2);
    if (!result) {
        return 0;
    }
    gabi::Local<Local022834BC> local; local->mField0x14 = 0xFFFFFFFFu; local->mField0x10 = 0xFFFFFFFFu;
    u32 calleeResult = gabi::call<u32>(0x02281D94, arg2); local->mBytes[2] = (u8)(calleeResult ^ 1u);
    u32 updateResult = gabi::call<u32>(0x0228333C, arg1, arg2, local.get());
    u32 computed = (updateResult & 0x20u) ? 0u : (1u << (updateResult & 31u));
    if (local->mBytes[1] && local->mBytes[2]) {
        local->mField0x10 = updateResult; u32 global = *gabi::at<be<u32>>(0x100B4974u);
        gabi::call<void>(0x022850D4, global, arg1, arg2, gabi::ea(local.get()) + 0x10, local.get());
    }
    return computed;
}

VERIFY(0x022834BC, queryAndUpdate022834BC);
