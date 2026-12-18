#include "paintsplash.h"

static void func_02004B68(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02004B68, void, arg0, arg1);
    gabi::call<void>(0x020048C8, arg0, arg1, 5);
}

VERIFY(0x02004B68, func_02004B68);
