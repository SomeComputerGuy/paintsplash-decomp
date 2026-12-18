#include "paintsplash.h"

static void func_02115F8C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02115F8C, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x44, arg1);
}

VERIFY(0x02115F8C, func_02115F8C);
