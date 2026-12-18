#include "paintsplash.h"

static void func_02263DA4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02263DA4, void, arg0, arg1);
    gabi::call<void>(0x02263D60, arg0, arg1, 0);
}

VERIFY(0x02263DA4, func_02263DA4);
