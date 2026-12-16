#include "paintsplash.h"

struct MarkedGlobalHolder0248C5E8 {
    u8 _pad20[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MarkedGlobalHolder0248C5E8, mField0x14, 0x14);

static u32 markAndGetByte100D69D0_0248C5E8()
{
    PAINTSPLASH_FUNC(0x0248C5E8, u32);
    auto* holder = gabi::call<MarkedGlobalHolder0248C5E8*>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu)); holder->mField0x14 = 1u; return gabi::load<u8>(0x100D69D0u);
}

VERIFY(0x0248C5E8, markAndGetByte100D69D0_0248C5E8);
