#include "paintsplash.h"

static void func_02390D64(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02390D64, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::call<s32>(0x0241413C, gabi::load<s32>(arg0 + 0x28));
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x02390D64, func_02390D64);
