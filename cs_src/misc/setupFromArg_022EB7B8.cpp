#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022EB7B8);

static void setupFromArg_022EB7B8(Object022EB7B8* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022EB7B8, void, self, value);
    gabi::call<void>(0x022EB01C, self, 4u, 0u);
    u32 inner = gabi::call<u32>(0x02265370, self);
    gabi::call<void>(0x02265434, value, inner);
    gabi::call<void>(0x022EB514, value, inner, self);
}

VERIFY(0x022EB7B8, setupFromArg_022EB7B8);
