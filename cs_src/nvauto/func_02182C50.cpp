#include "paintsplash.h"

static void func_02182C50(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02182C50, void, arg0);
    gabi::call<void>(0x021828C0, arg0 - 8);
}

VERIFY(0x02182C50, func_02182C50);
