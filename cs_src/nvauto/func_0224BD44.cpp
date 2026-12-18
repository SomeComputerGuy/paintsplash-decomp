#include "paintsplash.h"

static void func_0224BD44(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0224BD44, void, arg0, arg1);
    gabi::store<s32>(arg0 + 4, arg1);
}

VERIFY(0x0224BD44, func_0224BD44);
