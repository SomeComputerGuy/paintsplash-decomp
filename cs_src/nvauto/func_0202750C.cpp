#include "paintsplash.h"

static void func_0202750C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0202750C, void, arg0, arg1);
    gabi::store<s32>(arg0, arg1);
}

VERIFY(0x0202750C, func_0202750C);
