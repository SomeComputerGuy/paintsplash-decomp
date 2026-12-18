#include "paintsplash.h"

static void func_02385E28(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02385E28, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x340, arg1);
}

VERIFY(0x02385E28, func_02385E28);
