#include "paintsplash.h"

static u32 initWithArgAndCallPair_022C36DC(u32 self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x022C36DC, u32, self, arg4);
    gabi::call<u32>(0x022C34FC, self, arg4);
    gabi::call<u32>(0x0226FCE8, self + 0x67Cu);
    return gabi::call<u32>(0x022C35E8, self, 1u);
}

VERIFY(0x022C36DC, initWithArgAndCallPair_022C36DC);
