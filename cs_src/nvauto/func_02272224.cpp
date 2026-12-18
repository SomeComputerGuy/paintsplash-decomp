#include "paintsplash.h"

static void func_02272224(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02272224, void, arg0, arg1);
    gabi::store<s32>(arg0, arg1);
}

VERIFY(0x02272224, func_02272224);
