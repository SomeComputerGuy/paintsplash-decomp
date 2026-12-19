#include "paintsplash.h"
#include "g_globals.h"

struct MarkedGlobalHolder0248B5B0 {
    u8 _pad20[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MarkedGlobalHolder0248B5B0, mField0x14, 0x14);

static u32 markAndGetByte100D69F9_0248B5B0()
{
    PAINTSPLASH_FUNC(0x0248B5B0, u32);
    auto* holder = gabi::call<MarkedGlobalHolder0248B5B0*>(0x0211CF98u, g_100B5F3C.get()); holder->mField0x14 = 1u; return g_100D69F9.get();
}

VERIFY(0x0248B5B0, markAndGetByte100D69F9_0248B5B0);
