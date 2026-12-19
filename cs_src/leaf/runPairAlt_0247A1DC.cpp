#include "paintsplash.h"
#include "g_globals.h"


struct Holder0247A1DC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Holder0247A1DC, mField0x14, 0x14);

struct Object0247A1DC {
    u8 _opaque;
};

static void runPairAlt0247A1DC(Object0247A1DC* self, u32 other)
{
    PAINTSPLASH_FUNC(0x0247A1DC, void, self, other);
    u32 first = gabi::call<u32>(0x0211E564u, other);
    gabi::call<void>(0x025A2864u, first, self);
    Holder0247A1DC* holder = gabi::at<Holder0247A1DC>(gabi::call<u32>(0x0211CF98u, g_100B5F3C.get()));
    holder->mField0x14 = 1u;

}

VERIFY(0x0247A1DC, runPairAlt0247A1DC);
