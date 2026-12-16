#include "paintsplash.h"

static void func_02269B18(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02269B18, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::call<s32>(0x0226D234, gabi::load<s32>(arg0), 3);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x02269B18, func_02269B18);
