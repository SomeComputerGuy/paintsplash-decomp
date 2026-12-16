#include "paintsplash.h"

struct PairOut0266392C {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

PAINTSPLASH_OFFSET(PairOut0266392C, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(PairOut0266392C, mSecond0x4, 0x4);

static u32 readPairFirstSwapped_0266392C(u32 self)
{
    PAINTSPLASH_FUNC(0x0266392C, u32, self);
    gabi::FrameLocal<PairOut0266392C> out(sizeof(PairOut0266392C));
    gabi::call<void>(0x02663650, self, &out->mSecond0x4, out.get());
    return out->mFirst0x0;
}

VERIFY(0x0266392C, readPairFirstSwapped_0266392C);
