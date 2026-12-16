#include "paintsplash.h"

struct OpaqueCtx1880 {
    u8 _opaque;
};

static u32 wrapNodePair021C1880(OpaqueCtx1880* self, u32 valueA, u32 valueB)
{
    PAINTSPLASH_FUNC(0x021C1880, u32, self, valueA, valueB);
    auto* inner = gabi::at<OpaqueCtx1880>(gabi::ea(self) + 0x2BB8);
    auto* first = gabi::call<OpaqueCtx1880*>(0x02414A40, inner);
    auto* second = gabi::call<OpaqueCtx1880*>(0x02134BE0, first);
    auto* node = gabi::call<OpaqueCtx1880*>(0x02166B9C, second, valueA);
    return gabi::call<u32>(0x02163850, node, valueB);
}

VERIFY(0x021C1880, wrapNodePair021C1880);
