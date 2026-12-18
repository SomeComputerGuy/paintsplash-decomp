#include "paintsplash.h"

static void func_023878B4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023878B4, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x99, (s8)arg1);
}

VERIFY(0x023878B4, func_023878B4);
