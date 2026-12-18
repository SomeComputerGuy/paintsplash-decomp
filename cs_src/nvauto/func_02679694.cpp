#include "paintsplash.h"

static void func_02679694(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02679694, void, arg0, arg1, arg2, arg3);
    gabi::call<void>(0x02679670, gabi::load<s32>(arg0 + 0x100), arg1, arg2, arg3);
}

VERIFY(0x02679694, func_02679694);
