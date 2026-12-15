#include "paintsplash.h"

struct PairOut02663900 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

PAINTSPLASH_OFFSET(PairOut02663900, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(PairOut02663900, mSecond0x4, 0x4);

static u32 readPairFirst_02663900(u32 self)
{
    PAINTSPLASH_FUNC(0x02663900, u32, self);
    gabi::FrameLocal<PairOut02663900> out(sizeof(PairOut02663900));
    gabi::call<void>(0x02663650, self, out.get(), &out->mSecond0x4);
    return out->mFirst0x0;
}

VERIFY(0x02663900, readPairFirst_02663900);
