#include "paintsplash.h"

static void func_02263F38(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02263F38, void, arg0, arg1);
    gabi::call<void>(0x0227166C, arg0 + 0x67C, arg1);
}

VERIFY(0x02263F38, func_02263F38);
