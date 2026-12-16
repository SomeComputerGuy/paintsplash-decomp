#include "paintsplash.h"

static void func_0257ED20()
{
    PAINTSPLASH_FUNC(0x0257ED20, void);
    if (gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u)) != 0) {
        gabi::call<s32>(0x02327E94);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0257ED20, func_0257ED20);
