#include "paintsplash.h"

static void func_0240B074(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0240B074, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0xA4, arg1);
}

VERIFY(0x0240B074, func_0240B074);
