#include "paintsplash.h"

struct WrappedInner98C {
    u8 _pad0x1[1];
    be<u8> mFlag0x1;
};
PAINTSPLASH_OFFSET(WrappedInner98C, mFlag0x1, 0x1);

struct OpaqueCtx098C {
    u8 _opaque;
};

static u32 wrapNodeVal021C098C(OpaqueCtx098C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x021C098C, u32, self, value);
    auto* inner = gabi::at<OpaqueCtx098C>(gabi::ea(self) + 0x2BB8);
    auto* first = gabi::call<OpaqueCtx098C*>(0x02414A40, inner);
    auto* second = gabi::call<OpaqueCtx098C*>(0x02134BE0, first);
    auto* node = gabi::call<WrappedInner98C*>(0x02166BEC, second, 0u);
    u32 result = gabi::ea(node);
    if (node->mFlag0x1 != 0) {
        result = gabi::call<u32>(0x02163178, node, value);
    }
    return result;
}

VERIFY(0x021C098C, wrapNodeVal021C098C);
