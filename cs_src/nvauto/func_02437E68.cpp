#include "paintsplash.h"

static void func_02437E68(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02437E68, void, arg0);
    gabi::call<void>(0x02414110, arg0, 4);
}

VERIFY(0x02437E68, func_02437E68);
