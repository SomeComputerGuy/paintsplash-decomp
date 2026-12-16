#include "paintsplash.h"

struct MarkedGlobalHolder0248B5B0 {
    u8 _pad20[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MarkedGlobalHolder0248B5B0, mField0x14, 0x14);

static u32 markAndGetByte100D69F9_0248B5B0()
{
    PAINTSPLASH_FUNC(0x0248B5B0, u32);
    auto* holder = gabi::call<MarkedGlobalHolder0248B5B0*>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu)); holder->mField0x14 = 1u; return gabi::load<u8>(0x100D69F9u);
}

VERIFY(0x0248B5B0, markAndGetByte100D69F9_0248B5B0);
