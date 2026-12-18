#include "paintsplash.h"

static void func_02658F0C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02658F0C, void, arg0, arg1);
    gabi::call<void>(0x02661CDC, gabi::load<s32>(arg0 + 4), arg1);
}

VERIFY(0x02658F0C, func_02658F0C);
