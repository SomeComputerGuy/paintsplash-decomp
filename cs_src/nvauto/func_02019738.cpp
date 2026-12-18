#include "paintsplash.h"

static void func_02019738(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02019738, void, arg0);
    gabi::call<void>(0x0211E628, arg0);
}

VERIFY(0x02019738, func_02019738);
