#include "paintsplash.h"

struct ResolveSelf0270B41C {
    u8 _pad0x34[0x34];
    be<u32> mField0x34;
};

struct ResolvePair0270B41C {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

struct ResolveFlags0270B41C {
    be<u8> mFirst0x0;
    be<u8> mSecond0x1;
    be<u8> mThird0x2;
};

PAINTSPLASH_OFFSET(ResolveSelf0270B41C, mField0x34, 0x34);
PAINTSPLASH_OFFSET(ResolvePair0270B41C, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(ResolvePair0270B41C, mSecond0x4, 0x4);
PAINTSPLASH_OFFSET(ResolveFlags0270B41C, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(ResolveFlags0270B41C, mSecond0x1, 0x1);
PAINTSPLASH_OFFSET(ResolveFlags0270B41C, mThird0x2, 0x2);

static u32 resolve0270B41C(ResolveSelf0270B41C* self, u32 arg2, ResolvePair0270B41C* pair, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0270B41C, u32, self, arg2, pair, arg4, arg5);
    if (gabi::ea(pair) == 0 || arg5 == 0) {
        return gabi::ea(self);
    }
    u32 mode = arg2;
    if (gabi::call<u32>(0x02719E78, self->mField0x34.get()) != 0) {
        gabi::Local<ResolveFlags0270B41C> flags;
        gabi::call<u32>(0x02719568, self->mField0x34.get(), flags.get(),
                        gabi::at<be<u8>>(gabi::ea(flags.get()) + 1u), gabi::at<be<u8>>(gabi::ea(flags.get()) + 2u), 0u);
        if (flags->mFirst0x0 != 0) {
            mode = 1u;
        } else if (flags->mSecond0x1 != 0) {
            mode = 2u;
        } else if (flags->mThird0x2 != 0) {
            mode = 3u;
        }
        Pair32 res = gabi::call<Pair32>(0x02719F58, self->mField0x34.get(), mode);
        pair->mFirst0x0 = res.r3, pair->mSecond0x4 = res.r4;
    }
    return gabi::call<u32>(0x0270B328, self, mode, pair->mFirst0x0.get(), pair->mSecond0x4.get(), arg4, arg5);
}

VERIFY(0x0270B41C, resolve0270B41C);
