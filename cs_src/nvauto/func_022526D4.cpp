#include "paintsplash.h"

static void func_022526D4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022526D4, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x34, (s8)arg1);
}

VERIFY(0x022526D4, func_022526D4);
