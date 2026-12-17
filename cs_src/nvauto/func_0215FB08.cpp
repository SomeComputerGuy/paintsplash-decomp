#include "paintsplash.h"

static void func_0215FB08(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0215FB08, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 4, 0x1001BBD8);
        gabi::store<s32>(arg0 + 0xC, 0x1001BC70);
        gabi::call<s32>(0x0215FA38, arg0);
        gabi::call<s32>(0x02130E3C, arg0 + 8, 0);
        gabi::call<s32>(0x021302B0, arg0, 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x0215FB08, func_0215FB08);
