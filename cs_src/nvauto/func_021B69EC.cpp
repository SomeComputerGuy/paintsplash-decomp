#include "paintsplash.h"

static void func_021B69EC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021B69EC, void, arg0);
    gabi::call<void>(0x02138B58, arg0 + 0x1640);
}

VERIFY(0x021B69EC, func_021B69EC);
