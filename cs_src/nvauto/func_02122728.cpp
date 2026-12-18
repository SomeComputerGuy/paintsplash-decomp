#include "paintsplash.h"

static void func_02122728(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02122728, void, arg0);
    gabi::call<void>(0x0211F67C, arg0);
}

VERIFY(0x02122728, func_02122728);
