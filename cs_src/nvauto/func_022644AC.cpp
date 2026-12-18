#include "paintsplash.h"

static void func_022644AC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022644AC, void, arg0, arg1);
    gabi::call<void>(0x02270FF8, arg0 + 0x67C, arg1);
}

VERIFY(0x022644AC, func_022644AC);
