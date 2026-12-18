#include "paintsplash.h"

static void func_02323804(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02323804, void, arg0, arg1);
    gabi::call<void>(0x02250F28, arg0 + 0xC, arg1);
}

VERIFY(0x02323804, func_02323804);
