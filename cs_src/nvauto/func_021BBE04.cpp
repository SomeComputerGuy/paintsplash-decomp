#include "paintsplash.h"

static void func_021BBE04(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021BBE04, void, arg0, arg1);
    gabi::call<void>(0x02746684, arg0 + 0x30D8, arg1);
}

VERIFY(0x021BBE04, func_021BBE04);
