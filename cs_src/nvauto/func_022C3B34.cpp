#include "paintsplash.h"

static void func_022C3B34(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022C3B34, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x9A8, arg1);
}

VERIFY(0x022C3B34, func_022C3B34);
