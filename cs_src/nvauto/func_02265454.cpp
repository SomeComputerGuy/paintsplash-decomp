#include "paintsplash.h"

static void func_02265454(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02265454, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x390, arg1);
}

VERIFY(0x02265454, func_02265454);
