#include "paintsplash.h"

struct Holder02263DC4 {
    u8 _pad0x550[0x550];
    be<u32> mField0x550;
};

PAINTSPLASH_OFFSET(Holder02263DC4, mField0x550, 0x550);

static u32 maskOverlaps_02263DC4(Holder02263DC4* self, u32 mask)
{
    PAINTSPLASH_FUNC(0x02263DC4, u32, self, mask);
    u32 result = gabi::call<u32>(0x0225CCD0u, mask);
    u32 hit = self->mField0x550 & result;
    return hit != 0 ? 1u : 0u;
}

VERIFY(0x02263DC4, maskOverlaps_02263DC4);
