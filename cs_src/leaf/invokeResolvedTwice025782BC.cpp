#include "paintsplash.h"
#include "g_globals.h"

struct MarkTarget025782BC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(MarkTarget025782BC, mField0x14, 0x14);

static MarkTarget025782BC* invokeResolvedTwice025782BC(u32 self)
{
    PAINTSPLASH_FUNC(0x025782BC, MarkTarget025782BC*, self);
    u32 first = gabi::call<u32>(0x02317DACu, gabi::call<u32>(0x0226DBCCu, self));
    gabi::call<void>(0x02313D8Cu, first, 0u);
    u32 second = gabi::call<u32>(0x02317DB4u, gabi::call<u32>(0x0226DBCCu, self));
    gabi::call<void>(0x02313D8Cu, second, 0u);
    auto* marked = gabi::call<MarkTarget025782BC*>(0x0211CF98u, gabi::at<MarkTarget025782BC>(g_100B5F3C.get()));
    marked->mField0x14 = 1;
    return marked;
}

VERIFY(0x025782BC, invokeResolvedTwice025782BC);
