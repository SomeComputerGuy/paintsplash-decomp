#include "paintsplash.h"

static void func_02264E74(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02264E74, void, arg0, arg1);
    gabi::call<void>(0x02251E68, arg0 + 0x844, arg1);
}

VERIFY(0x02264E74, func_02264E74);
