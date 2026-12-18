#include "paintsplash.h"

static void func_02264494(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02264494, void, arg0, arg1);
    gabi::call<void>(0x02271370, arg0 + 0x67C, arg1);
}

VERIFY(0x02264494, func_02264494);
