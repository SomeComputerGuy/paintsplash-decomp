#include "paintsplash.h"

static void func_0269E144(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0269E144, void, arg0, arg1);
    gabi::call<void>(0x02699894, gabi::load<s32>(arg0 + 0x18), arg1);
}

VERIFY(0x0269E144, func_0269E144);
