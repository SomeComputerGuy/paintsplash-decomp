#include "paintsplash.h"

static void func_0266D270(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0266D270, void, arg0);
    gabi::call<void>(0x0266CFA0, arg0, gabi::load<s32>(arg0 + 0x34));
}

VERIFY(0x0266D270, func_0266D270);
