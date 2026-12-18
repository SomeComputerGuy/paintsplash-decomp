#include "paintsplash.h"

static void func_02178650(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02178650, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x68, arg1);
}

VERIFY(0x02178650, func_02178650);
