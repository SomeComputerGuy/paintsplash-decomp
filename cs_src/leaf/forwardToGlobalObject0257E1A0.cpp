#include "paintsplash.h"

PAINTSPLASH_OPAQUE(GlobalObject0257E1A0);
struct MarkTarget0257E1A0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(MarkTarget0257E1A0, mField0x14, 0x14);

static MarkTarget0257E1A0* forwardToGlobalObject0257E1A0(u32 self, u32 value)
{
    PAINTSPLASH_FUNC(0x0257E1A0, MarkTarget0257E1A0*, self, value);
    auto* globalObject = gabi::call<GlobalObject0257E1A0*>(0x02323844u, gabi::at<GlobalObject0257E1A0>(gabi::load<u32>(0x100B5EF0u)));
    gabi::call<void>(0x0231FA74u, globalObject, self, value);
    auto* marked = gabi::call<MarkTarget0257E1A0*>(0x0211CF98u, gabi::at<MarkTarget0257E1A0>(gabi::load<u32>(0x100B5F3Cu)));
    marked->mField0x14 = 1;
    return marked;
}

VERIFY(0x0257E1A0, forwardToGlobalObject0257E1A0);
