#include "paintsplash.h"

static void func_02679814(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02679814, void, arg0, arg1);
    gabi::call<void>(0x0267AC50, arg0 + 4, arg1);
}

VERIFY(0x02679814, func_02679814);
