#include "paintsplash.h"

static void func_02380AD8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02380AD8, void, arg0);
    gabi::call<void>(0x02380AD0, arg0, 0);
    gabi::store<s8>(arg0 + 0x45, (s8)0);
}

VERIFY(0x02380AD8, func_02380AD8);
