#include "paintsplash.h"

static void func_02666CE8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02666CE8, void, arg0, arg1);
    gabi::call<void>(0x02650110, gabi::load<s32>(arg0 + 0xC), arg1);
}

VERIFY(0x02666CE8, func_02666CE8);
