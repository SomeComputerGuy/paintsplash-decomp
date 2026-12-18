#include "paintsplash.h"

static void func_02374224(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02374224, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x34, arg1);
}

VERIFY(0x02374224, func_02374224);
