#include "paintsplash.h"

static void func_02662E64(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02662E64, void, arg0, arg1);
    gabi::call<void>(0x026616E0, gabi::load<s32>(arg0), arg1);
}

VERIFY(0x02662E64, func_02662E64);
