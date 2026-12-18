#include "paintsplash.h"

static void func_02121360(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02121360, void, arg0);
    gabi::call<void>(0x0212129C, arg0 - 8);
}

VERIFY(0x02121360, func_02121360);
