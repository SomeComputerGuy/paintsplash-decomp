#include "paintsplash.h"

static void func_02654CAC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02654CAC, void, arg0);
    gabi::call<void>(0x02660E04, gabi::load<s32>(arg0));
}

VERIFY(0x02654CAC, func_02654CAC);
