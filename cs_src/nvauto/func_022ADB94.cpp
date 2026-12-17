#include "paintsplash.h"

static void func_022ADB94(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022ADB94, void, arg0, arg1);
    u32 temp_r0;

    temp_r0 = gabi::load<u32>(arg0 + 0x18);
    if (temp_r0 != gabi::load<u32>(arg0 + 0x14)) {
        if ((s32)temp_r0 != 0) {
            gabi::call<s32>(0x02260FBC, arg1, 0x1002DFE0, 0x1F4);
        }
        if ((s32)gabi::load<u32>(arg0 + 0x14) == 1) {
            gabi::call<s32>(0x02260DD0, arg1, 0x1002DFEC, 0x1002DFE0, 0, 0);
        } else if ((s32)gabi::load<u32>(arg0 + 0x14) == 2) {
            gabi::call<s32>(0x02260DD0, arg1, 0x1002E000, 0x1002DFE0, 0, 0);
        }
    }
    gabi::store<u32>(arg0 + 0x18, gabi::load<u32>(arg0 + 0x14));
}

VERIFY(0x022ADB94, func_022ADB94);
