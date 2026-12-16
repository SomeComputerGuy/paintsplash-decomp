#include "paintsplash.h"

static void callGlobalWithMode2()
{
    PAINTSPLASH_FUNC(0x02493DC4, void);

    u32 target = gabi::load<u32>(gabi::load<u32>(0x100B5F40u) + 0x88u);
    gabi::call<void>(0x02121A80u, target, 2u);
    u32 obj = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(obj + 0x14u, 1u);
}

VERIFY(0x02493DC4, callGlobalWithMode2);
