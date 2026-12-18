#include "paintsplash.h"

static void func_02258EE8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02258EE8, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x10, arg1);
}

VERIFY(0x02258EE8, func_02258EE8);
