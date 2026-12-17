#include "paintsplash.h"

static void func_022E2320(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022E2320, void, arg0, arg1);
    s32 temp_r3;

    gabi::call<void>(0x022EB010);
    temp_r3 = gabi::call<s32>(0x02265370, arg1);
    if (gabi::load<s32>(arg1 + 0x534) & ((s32)(temp_r3 & 0x20 ? 0u : (u32)1 << (temp_r3 & 0x1F)))) {
        gabi::call<void>(0x022EB514, arg1, temp_r3, 0);
    }
}

VERIFY(0x022E2320, func_022E2320);
