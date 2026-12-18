#include "paintsplash.h"

static void func_02121654(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02121654, void, arg0);
    gabi::call<void>(0x021215C0, arg0 - 8);
}

VERIFY(0x02121654, func_02121654);
