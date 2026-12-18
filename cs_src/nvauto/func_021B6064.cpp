#include "paintsplash.h"

static void func_021B6064(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021B6064, void, arg0, arg1);
    gabi::call<void>(0x02746684, arg0 + 0x2ECC, arg1);
}

VERIFY(0x021B6064, func_021B6064);
