#include "paintsplash.h"

static void func_024537D8(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x024537D8, void, arg0, arg1, arg2);
    if (arg2 != 0) {
        gabi::store<s32>(arg2 + 0xC, 0x1001634C);
        gabi::call<s32>(0x02114DE8, arg2);
        gabi::call<s32>(0x0211575C, arg2, arg0, arg1);
    }
}

VERIFY(0x024537D8, func_024537D8);
