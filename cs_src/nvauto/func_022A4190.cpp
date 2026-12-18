#include "paintsplash.h"

static void func_022A4190(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A4190, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x1C, arg1);
}

VERIFY(0x022A4190, func_022A4190);
