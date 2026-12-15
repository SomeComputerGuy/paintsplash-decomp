#include "paintsplash.h"

struct Pair022572A0 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

static u32 f_022572A0(u32 arg)
{
    PAINTSPLASH_FUNC(0x022572A0, u32, arg);
    gabi::FrameLocal<Pair022572A0> pairB(24u);
    gabi::FrameLocal<Pair022572A0> pairA(8u);
    gabi::call<void>(0x02256440u, pairB.get(), arg, 0u, 0u);
    gabi::call<void>(0x0226D7C4u, pairA.get(), pairB.get());
    if ((pairA->mFirst0x0 | pairA->mSecond0x4) == 0) {
        return 0;
    }
    u32 t = gabi::call<u32>(0x02414A40u, pairA.get());
    if ((s32)t == 0) {
        return 0;
    }
    if (gabi::load<u32>(t) == 0) {
        return 0;
    }
    return gabi::load<u32>(t + 0x14u) == gabi::load<u32>(gabi::ea(pairA.get()) + 0x8u) ? 1u : 0u;
}

VERIFY(0x022572A0, f_022572A0);
