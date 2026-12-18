#include "paintsplash.h"

static void func_02414A38(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02414A38, void, arg0, arg1);
    gabi::store<s32>(arg0, arg1);
}

VERIFY(0x02414A38, func_02414A38);
