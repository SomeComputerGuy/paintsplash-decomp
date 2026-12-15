#include "paintsplash.h"

struct MarkObjectReady0231EB38 {
    be<u32> mField0x0;
};

static u32 markObjectReady_0231EB38(MarkObjectReady0231EB38* self)
{
    PAINTSPLASH_FUNC(0x0231EB38, u32, self);
    u32 result = 0;
    if (gabi::call<u32>(0x0231C808u, self) == 0) return result;
    u32 shifted = gabi::call<u32>(0x0231B9C8u, self);
    gabi::store<u32>(shifted + 0x54u, 0u);
    gabi::store<u32>(shifted + 0x50u, gabi::load<u32>(shifted + 0x50u) | 0x10u);
    if (gabi::call<u32>(0x0225D498u, self) == 0) gabi::call<void>(0x0225D57Cu, self, 1u, 1u, 1u);
    result = 1u;
    return result;
}

VERIFY(0x0231EB38, markObjectReady_0231EB38);
