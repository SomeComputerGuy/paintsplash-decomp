#include "paintsplash.h"

static void func_02122460(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02122460, void, arg0);
    gabi::call<void>(0x0211F67C, arg0);
}

VERIFY(0x02122460, func_02122460);
