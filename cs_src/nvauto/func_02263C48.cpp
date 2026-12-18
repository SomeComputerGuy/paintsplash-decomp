#include "paintsplash.h"

static void func_02263C48(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02263C48, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x3B8, arg1);
}

VERIFY(0x02263C48, func_02263C48);
