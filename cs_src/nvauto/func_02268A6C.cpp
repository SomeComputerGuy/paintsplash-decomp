#include "paintsplash.h"

static void func_02268A6C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02268A6C, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x954, arg1);
}

VERIFY(0x02268A6C, func_02268A6C);
