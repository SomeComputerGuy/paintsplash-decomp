#include "paintsplash.h"

static void func_02666BAC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02666BAC, void, arg0, arg1);
    gabi::call<void>(0x0264FF5C, gabi::load<s32>(arg0 + 0xC), arg1);
}

VERIFY(0x02666BAC, func_02666BAC);
