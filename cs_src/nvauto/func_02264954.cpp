#include "paintsplash.h"

static void func_02264954(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02264954, void, arg0);
    gabi::call<void>(0x022716F8, arg0 + 0x67C);
}

VERIFY(0x02264954, func_02264954);
