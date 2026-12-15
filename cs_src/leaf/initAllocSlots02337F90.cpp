#include "paintsplash.h"

struct Slots02337F90 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
    be<u32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Slots02337F90, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Slots02337F90, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Slots02337F90, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Slots02337F90, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(Slots02337F90, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Slots02337F90, mField0x14, 0x14);

static void initAllocSlots02337F90(Slots02337F90* out)
{
    PAINTSPLASH_FUNC(0x02337F90, void, out);
    u32 globalBase;
    u32 allocated;
    globalBase = gabi::load<u32>(0x1018D514u), allocated = gabi::call<u32>(0x02413F50u, globalBase + 0x19640u, 0x40u), out->mField0x00 = 0u;
    if ((s32)allocated != 0) {
        out->mField0x00 = gabi::call<u32>(0x02745FACu, allocated + gabi::load<u32>(0x1018D514u), 0x7D0u, 0x34u, 0x02338134u, 0u);
    }
    out->mField0x04 = 0x7D0u, out->mField0x08 = gabi::call<u32>(0x02413F50u, 0xFA2u, 0x20u), out->mField0x0C = 0x7D1u, out->mField0x10 = gabi::call<u32>(0x02413F50u, 0xFA2u, 0x20u), out->mField0x14 = 0x7D1u;
}

VERIFY(0x02337F90, initAllocSlots02337F90);
