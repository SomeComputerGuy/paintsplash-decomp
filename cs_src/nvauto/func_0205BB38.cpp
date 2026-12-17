#include "paintsplash.h"

static void func_0205BB38(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0205BB38, void, arg0, arg1);
    s32 temp_r30;
    s32 temp_r3;
    s32 var_r31;

    gabi::call<s32>(0x0205B6B0, arg0, arg1);
    if (!(gabi::load<s32>(arg1 + 0x50) & 0x40000000) && gabi::call<s32>(0x020A71DC, arg1 + 0x40) != 0) {
        temp_r30 = gabi::call<s32>(0x02055420, arg0, arg1 + 0x40, 1, 0);
        var_r31 = 0x51;
        if (gabi::call<s32>(0x020A7614, arg1 + 0x40) == 1) {
            var_r31 = 0x50;
        }
        gabi::call<s32>(0x02051A40, arg1, var_r31, temp_r30, (s32)gabi::load<s16>(arg1 + 0x52));
        temp_r3 = arg1 + 0x40;
        gabi::call<s32>(0x020FDEB0, temp_r3, temp_r3, temp_r30, 1);
    }
}

VERIFY(0x0205BB38, func_0205BB38);
