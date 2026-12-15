#include "paintsplash.h"

struct WrappedInner {
    u8 _pad0x1[1];
    be<u8> mFlag0x1;
};
PAINTSPLASH_OFFSET(WrappedInner, mFlag0x1, 0x1);

struct OpaqueCtxWrap {
    u8 _opaque;
};

static u32 wrapNode021C0A38(OpaqueCtxWrap* self)
{
    PAINTSPLASH_FUNC(0x021C0A38, u32, self);
    auto* inner = gabi::at<OpaqueCtxWrap>(gabi::ea(self) + 0x2BB8);
    auto* first = gabi::call<OpaqueCtxWrap*>(0x02414A40, inner);
    auto* second = gabi::call<OpaqueCtxWrap*>(0x02134BE0, first);
    auto* node = gabi::call<WrappedInner*>(0x02166864, second);
    return node->mFlag0x1 != 0 ? gabi::call<u32>(0x0216312C, node, 0u) : 0u;
}

VERIFY(0x021C0A38, wrapNode021C0A38);
