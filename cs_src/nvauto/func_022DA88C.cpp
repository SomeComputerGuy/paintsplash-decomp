#include "paintsplash.h"

static void func_022DA88C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022DA88C, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x9A0, arg1);
}

VERIFY(0x022DA88C, func_022DA88C);
