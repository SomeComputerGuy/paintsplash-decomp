#include "paintsplash.h"

static void func_022AEC6C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022AEC6C, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x30, arg1);
}

VERIFY(0x022AEC6C, func_022AEC6C);
