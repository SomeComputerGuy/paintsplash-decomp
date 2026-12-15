#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Self0247509C);

static u32 dispatchGlobalHandler_0247509C(Self0247509C* self)
{
    PAINTSPLASH_FUNC(0x0247509C, u32, self);
    u32 result = gabi::call<u32>(0x022124B8, gabi::load<u32>(0x100B5F54u & 0xFFFFFFFCu));
    if (result == 0u) return result;
    u32 intermediate = gabi::call<u32>(0x0211E564, self);
    u32 handled = gabi::call<u32>(0x02203570, intermediate);
    return gabi::call<u32>(0x02212498, gabi::load<u32>(0x100B5F54u & 0xFFFFFFFCu), handled);
}

VERIFY(0x0247509C, dispatchGlobalHandler_0247509C);
