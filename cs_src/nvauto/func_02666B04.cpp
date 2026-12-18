#include "paintsplash.h"

static void func_02666B04(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02666B04, void, arg0);
    gabi::call<void>(0x0264FF40, gabi::load<s32>(arg0 + 0xC));
}

VERIFY(0x02666B04, func_02666B04);
