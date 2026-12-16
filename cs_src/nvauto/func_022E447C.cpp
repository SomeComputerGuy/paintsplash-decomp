#include "paintsplash.h"

static void func_022E447C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022E447C, void, arg0, arg1);
    if (gabi::call<s32>(0x022545B4, arg1 + 0xB70) == 0) {
        gabi::call<s32>(0x02260908, arg1, 0);
    }
}

VERIFY(0x022E447C, func_022E447C);
