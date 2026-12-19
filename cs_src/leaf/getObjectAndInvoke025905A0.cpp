#include "paintsplash.h"
#include "g_globals.h"

struct MarkTarget025905A0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(MarkTarget025905A0, mField0x14, 0x14);

static u32 getObjectAndInvoke025905A0(u32 self)
{
    PAINTSPLASH_FUNC(0x025905A0, u32, self);
    u32 resolved = gabi::call<u32>(0x0265E8E0u);
    auto* marked = gabi::call<MarkTarget025905A0*>(0x0211CF98u, gabi::at<MarkTarget025905A0>(g_100B5F3C.get()));
    marked->mField0x14 = 1;
    u32 converted = gabi::call<u32>(0x0211E564u, self);
    return gabi::call<u32>(0x02657E6Cu, resolved, converted);
}

VERIFY(0x025905A0, getObjectAndInvoke025905A0);
