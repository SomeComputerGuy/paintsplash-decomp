#include "paintsplash.h"

struct Flagged0258D2BC {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(Flagged0258D2BC, mFlag0x14, 0x14);

static u32 singletonHolder0258D2BC()
{
    return gabi::load<u32>(0x100B5F3Cu);
}

struct ByteHolder0258D2BC {
    u8 _pad0x33C[0x33C];
    be<u8> mField0x33C;
};

PAINTSPLASH_OFFSET(ByteHolder0258D2BC, mField0x33C, 0x33C);

static ByteHolder0258D2BC* byteTarget0258D2BC()
{
    return gabi::at<ByteHolder0258D2BC>(gabi::load<u32>(0x100B5F78u));
}

static u32 storeByteThenFlagSingleton_0258D2BC(u32 value)
{
    PAINTSPLASH_FUNC(0x0258D2BC, u32, value);
    byteTarget0258D2BC()->mField0x33C = (u8)value; Flagged0258D2BC* flagged = gabi::call<Flagged0258D2BC*>(0x0211CF98, singletonHolder0258D2BC());
    flagged->mFlag0x14 = 1u;
    return gabi::ea(flagged);
}

VERIFY(0x0258D2BC, storeByteThenFlagSingleton_0258D2BC);
