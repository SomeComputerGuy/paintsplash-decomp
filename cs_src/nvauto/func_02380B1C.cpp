#include "paintsplash.h"

static void func_02380B1C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02380B1C, void, arg0, arg1);
    if (gabi::call<s32>(0x02414A40, arg0 + 0x48) != (u32)arg1) {
        gabi::call<s32>(0x02414A6C, arg0 + 0x48, arg1);
        gabi::store<s8>(arg0 + 0x44, (s8)1);
    }
}

VERIFY(0x02380B1C, func_02380B1C);
