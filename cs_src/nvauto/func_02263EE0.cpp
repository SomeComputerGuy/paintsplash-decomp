#include "paintsplash.h"

static void func_02263EE0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02263EE0, void, arg0, arg1);
    gabi::store<s8>(arg0 + 0x51D, (s8)arg1);
}

VERIFY(0x02263EE0, func_02263EE0);
