#include "paintsplash.h"

static void func_022C6FC4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022C6FC4, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x7C, (s8)arg1);
}

VERIFY(0x022C6FC4, func_022C6FC4);
