#include "paintsplash.h"

static void func_02317CEC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02317CEC, void, arg0);
    gabi::call<void>(0x02114D74, arg0 + 0xFF0);
}

VERIFY(0x02317CEC, func_02317CEC);
