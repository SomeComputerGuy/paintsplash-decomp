#include "paintsplash.h"

static void func_02320710(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02320710, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0xC7C, arg1);
}

VERIFY(0x02320710, func_02320710);
