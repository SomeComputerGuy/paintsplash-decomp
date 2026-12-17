#include "paintsplash.h"

static void func_0255BB60(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0255BB60, void, arg0);
    s32 temp_r3;

    if ((gabi::load<s32>(arg0) | gabi::load<s32>(arg0 + 4)) != 0) {
        temp_r3 = gabi::call<s32>(0x02414A40, arg0);
        if (temp_r3 != 0 && gabi::load<s32>(temp_r3) != 0 && gabi::load<u32>(temp_r3 + 0x14) == gabi::load<u32>(arg0 + 8)) {
            gabi::call<s32>(0x022D9AD4, gabi::load<s32>(0x100B5048u), 0, gabi::call<s32>(0x0226DBCC, arg0), 1);
        }
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0255BB60, func_0255BB60);
