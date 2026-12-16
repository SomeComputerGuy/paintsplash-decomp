#include "paintsplash.h"

struct MarkedGlobalHolder0249BC08 {
    u8 _pad20[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MarkedGlobalHolder0249BC08, mField0x14, 0x14);

static u32 markAndGetGlobal100B34A0_0249BC08()
{
    PAINTSPLASH_FUNC(0x0249BC08, u32);
    auto* holder = gabi::call<MarkedGlobalHolder0249BC08*>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu)); holder->mField0x14 = 1u; return gabi::load<u32>(0x100B34A0u);
}

VERIFY(0x0249BC08, markAndGetGlobal100B34A0_0249BC08);
