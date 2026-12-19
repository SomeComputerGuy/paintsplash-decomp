#include "paintsplash.h"
#include "g_globals.h"

static void func_025A44DC(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x025A44DC, void, arg0, arg1, arg2);
    s32 temp_r3;
    u32 temp_r12;

    temp_r3 = gabi::call<s32>(0x025C6F78, (s32)g_100B5F2C.get(), arg0);
    if (temp_r3 != 0) {
        temp_r12 = gabi::load<u32>(temp_r3 + 0x10);
        if (temp_r12 != 0u && gabi::load<u32>(temp_r12 + 8) == gabi::load<u32>(temp_r3 + 0x14)) {
            gabi::call<s32>(0x0222E380, temp_r3 + 0x10, arg1, arg2, 0);
        }
    }
}

VERIFY(0x025A44DC, func_025A44DC);
