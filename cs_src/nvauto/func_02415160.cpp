#include "paintsplash.h"

static void func_02415160(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02415160, void, arg0, arg1);
    gabi::store<s32>(arg0, arg1);
}

VERIFY(0x02415160, func_02415160);
