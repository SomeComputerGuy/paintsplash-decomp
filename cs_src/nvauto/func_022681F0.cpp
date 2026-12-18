#include "paintsplash.h"

static void func_022681F0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022681F0, void, arg0, arg1);
    gabi::call<void>(0x02259C04, gabi::load<s32>(arg0 + 0x944), arg1);
}

VERIFY(0x022681F0, func_022681F0);
