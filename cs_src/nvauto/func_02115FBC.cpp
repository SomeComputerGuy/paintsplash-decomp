#include "paintsplash.h"

static void func_02115FBC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02115FBC, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x40, arg1);
}

VERIFY(0x02115FBC, func_02115FBC);
