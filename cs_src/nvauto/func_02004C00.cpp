#include "paintsplash.h"

static void func_02004C00(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02004C00, void, arg0, arg1);
    gabi::call<void>(0x020048C8, arg0, arg1, 0xB);
}

VERIFY(0x02004C00, func_02004C00);
