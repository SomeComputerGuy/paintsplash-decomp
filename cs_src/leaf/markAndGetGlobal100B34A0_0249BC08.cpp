#include "paintsplash.h"
#include "g_globals.h"

struct MarkedGlobalHolder0249BC08 {
    u8 _pad20[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MarkedGlobalHolder0249BC08, mField0x14, 0x14);

static u32 markAndGetGlobal100B34A0_0249BC08()
{
    PAINTSPLASH_FUNC(0x0249BC08, u32);
    auto* holder = gabi::call<MarkedGlobalHolder0249BC08*>(0x0211CF98u, g_100B5F3C.get()); holder->mField0x14 = 1u; return g_100B34A0.get();
}

VERIFY(0x0249BC08, markAndGetGlobal100B34A0_0249BC08);
