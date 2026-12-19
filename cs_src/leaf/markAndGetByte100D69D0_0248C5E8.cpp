#include "paintsplash.h"
#include "g_globals.h"

struct MarkedGlobalHolder0248C5E8 {
    u8 _pad20[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MarkedGlobalHolder0248C5E8, mField0x14, 0x14);

static u32 markAndGetByte100D69D0_0248C5E8()
{
    PAINTSPLASH_FUNC(0x0248C5E8, u32);
    auto* holder = gabi::call<MarkedGlobalHolder0248C5E8*>(0x0211CF98u, g_100B5F3C.get()); holder->mField0x14 = 1u; return g_100D69D0.get();
}

VERIFY(0x0248C5E8, markAndGetByte100D69D0_0248C5E8);
