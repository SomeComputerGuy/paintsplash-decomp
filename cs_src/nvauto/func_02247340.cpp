#include "paintsplash.h"

static void func_02247340(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02247340, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x114, arg1);
}

VERIFY(0x02247340, func_02247340);
