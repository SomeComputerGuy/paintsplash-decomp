#include "paintsplash.h"

static void func_022DE978(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022DE978, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0xC5C, arg1);
}

VERIFY(0x022DE978, func_022DE978);
