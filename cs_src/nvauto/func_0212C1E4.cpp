#include "paintsplash.h"

static void func_0212C1E4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0212C1E4, void, arg0, arg1);
    gabi::store<s32>(arg0, arg1);
}

VERIFY(0x0212C1E4, func_0212C1E4);
