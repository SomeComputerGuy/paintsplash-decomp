#include "paintsplash.h"

static void func_02666AA4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02666AA4, void, arg0, arg1);
    gabi::call<void>(0x0264FF2C, gabi::load<s32>(arg0 + 0xC), arg1);
}

VERIFY(0x02666AA4, func_02666AA4);
