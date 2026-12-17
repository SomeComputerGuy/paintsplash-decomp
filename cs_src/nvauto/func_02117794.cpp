#include "paintsplash.h"

static void func_02117794(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02117794, void, arg0);
    u32 temp_r3;

    temp_r3 = gabi::load<u32>(0x100B336Cu);
    if (gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x1C) + 0x14), temp_r3, arg0, 8) == 0) {
        gabi::store<s32>(0x100B33CCu, gabi::load<s32>(0x100B33CCu) + 1);
        gabi::call<s32>(0x02414110, arg0, 8);
        return;
    }
    gabi::store<s32>(0x100B33D0u, gabi::load<s32>(0x100B33D0u) + 1);
}

VERIFY(0x02117794, func_02117794);
