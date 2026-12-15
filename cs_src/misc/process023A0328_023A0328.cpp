#include "paintsplash.h"

struct Pair023A0328 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Pair023A0328, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Pair023A0328, mField0x4, 0x4);

static u32 process023A0328_023A0328(u32 selfAddr)
{
    PAINTSPLASH_FUNC(0x023A0328, u32, selfAddr);
    if (gabi::call<u32>(0x0239FCBC, selfAddr) != 0) {
        return 1;
    }
    if (gabi::call<u32>(0x023A0030, selfAddr) != 0) {
        return 1;
    }
    if (gabi::call<u32>(0x023A0038, selfAddr) != 0) {
        return 1;
    }
    gabi::FrameLocal<Pair023A0328> pair(sizeof(Pair023A0328));
    gabi::call<void>(0x0239FCC4, pair.get(), selfAddr);
    if (pair->mField0x0.get() != 0) {
        return 1;
    }
    if (pair->mField0x4.get() == 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x023A0328, process023A0328_023A0328);
