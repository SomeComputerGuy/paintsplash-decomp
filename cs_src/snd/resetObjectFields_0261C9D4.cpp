#include "paintsplash.h"

struct ResetObj0261C9D4 {
    u8 _pad0x0[0x58];
    be<u32> mField0x58;
    u8 _pad0x5C[0x1424 - 0x5C];
    be<u32> mField0x1424;
    u8 _pad0x1428[0x1434 - 0x1428];
    be<u32> mField0x1434;
    be<u32> mField0x1438;
    be<u32> mField0x143C;
    be<u32> mField0x1440;
    u8 _pad0x1444[0x144C - 0x1444];
    be<u8> mField0x144C;
    u8 _pad0x144D[0x144E - 0x144D];
    be<u8> mField0x144E;
    be<u8> mField0x144F;
};

PAINTSPLASH_OFFSET(ResetObj0261C9D4, mField0x58, 0x58);
PAINTSPLASH_OFFSET(ResetObj0261C9D4, mField0x1424, 0x1424);
PAINTSPLASH_OFFSET(ResetObj0261C9D4, mField0x1434, 0x1434);
PAINTSPLASH_OFFSET(ResetObj0261C9D4, mField0x1438, 0x1438);
PAINTSPLASH_OFFSET(ResetObj0261C9D4, mField0x143C, 0x143C);
PAINTSPLASH_OFFSET(ResetObj0261C9D4, mField0x1440, 0x1440);
PAINTSPLASH_OFFSET(ResetObj0261C9D4, mField0x144C, 0x144C);
PAINTSPLASH_OFFSET(ResetObj0261C9D4, mField0x144E, 0x144E);
PAINTSPLASH_OFFSET(ResetObj0261C9D4, mField0x144F, 0x144F);

static void resetObjectFields_0261C9D4(ResetObj0261C9D4* obj)
{
    PAINTSPLASH_FUNC(0x0261C9D4, void, obj);
    obj->mField0x1424 = 0xFFFFFFFFu;
    gabi::store<u64>(gabi::ea(obj) + 0x1434u, 0x00000000FFFFFFFFull);
    gabi::store<u64>(gabi::ea(obj) + 0x143Cu, 0xFFFFFFFF00000000ull);
    {
        const u32 offsets[3] = {0x144Cu, 0x144Eu, 0x144Fu};
        for (u32 offset : offsets)
            gabi::store<u8>(gabi::ea(obj) + offset, 0u);
    }
    u32 ret = gabi::call<u32>(0x02611510, obj);
    gabi::call<void>(0x0242C654, gabi::load<u32>(ret + 0x58u));
}

VERIFY(0x0261C9D4, resetObjectFields_0261C9D4);
