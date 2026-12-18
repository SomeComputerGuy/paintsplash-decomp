#include "paintsplash.h"

static void func_0226847C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0226847C, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x95C, arg1);
}

VERIFY(0x0226847C, func_0226847C);
