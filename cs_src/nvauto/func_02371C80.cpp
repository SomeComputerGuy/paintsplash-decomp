#include "paintsplash.h"

static void func_02371C80(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02371C80, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x64, arg1);
}

VERIFY(0x02371C80, func_02371C80);
