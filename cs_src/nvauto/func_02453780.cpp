#include "paintsplash.h"

static void func_02453780(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02453780, void, arg0, arg1);
    if (arg1 != 0) {
        gabi::store<s32>(arg1 + 0xC, 0x1001634C);
        gabi::call<s32>(0x02114DE8, arg1);
        gabi::call<s32>(0x02115728, arg1, arg0);
    }
}

VERIFY(0x02453780, func_02453780);
