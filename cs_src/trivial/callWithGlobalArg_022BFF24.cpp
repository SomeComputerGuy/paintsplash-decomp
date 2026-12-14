#include "paintsplash.h"

static void callWithGlobalArg_022BFF24(u32 self, u32 value)
{
    PAINTSPLASH_FUNC(0x022BFF24, void, self, value);
    gabi::call<void>(0x02696BA4, self, 0x10030B38u, value);
}

VERIFY(0x022BFF24, callWithGlobalArg_022BFF24);
