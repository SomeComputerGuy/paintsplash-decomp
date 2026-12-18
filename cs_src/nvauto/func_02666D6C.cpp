#include "paintsplash.h"

static void func_02666D6C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02666D6C, void, arg0, arg1, arg2);
    gabi::call<void>(0x026501F0, gabi::load<s32>(arg0 + 0xC), arg1, arg2);
}

VERIFY(0x02666D6C, func_02666D6C);
