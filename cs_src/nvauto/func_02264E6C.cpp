#include "paintsplash.h"

static void func_02264E6C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02264E6C, void, arg0);
    gabi::call<void>(0x02252080, arg0 + 0x844);
}

VERIFY(0x02264E6C, func_02264E6C);
