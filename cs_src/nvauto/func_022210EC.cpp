#include "paintsplash.h"

static void func_022210EC(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022210EC, void, arg0, arg1, arg2);
    gabi::store<s8>(arg0 + arg1, (s8)arg2);
}

VERIFY(0x022210EC, func_022210EC);
