#include "paintsplash.h"

static void func_023742C4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023742C4, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x54, (s8)arg1);
}

VERIFY(0x023742C4, func_023742C4);
