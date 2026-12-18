#include "paintsplash.h"

static void func_02401A14(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02401A14, void, arg0);
    gabi::call<void>(0x024006C0, arg0 + 0x4CC);
}

VERIFY(0x02401A14, func_02401A14);
