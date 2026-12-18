#include "paintsplash.h"

static void func_0259F30C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0259F30C, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x28, arg1);
}

VERIFY(0x0259F30C, func_0259F30C);
