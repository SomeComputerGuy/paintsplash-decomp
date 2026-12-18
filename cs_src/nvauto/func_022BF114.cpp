#include "paintsplash.h"

static void func_022BF114(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022BF114, void, arg0);
    gabi::call<void>(0x022BA658, gabi::load<s32>(arg0 + 0x784C));
}

VERIFY(0x022BF114, func_022BF114);
