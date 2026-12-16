#include "paintsplash.h"

static void func_02131214(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02131214, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 4, 0x10017B14);
        gabi::call<s32>(0x02131138, arg0);
        gabi::call<s32>(0x021302B0, arg0, 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x02131214, func_02131214);
