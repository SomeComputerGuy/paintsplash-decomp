#include "paintsplash.h"

static void func_02640578(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02640578, void, arg0, arg1, arg2);
    s32 var_r29;

    if (gabi::load<u32>(arg0 + 0x14) != (u32)arg1 || arg2 != 0) {
        if (gabi::call<s32>(0x0263FF68, arg0) != 0) {
            var_r29 = 0x100933E8;
            if (arg1 == 0) {
                var_r29 = 0x100933DC;
            }
            gabi::call<s32>(0x0238DCCC, gabi::call<s32>(0x02660E04, gabi::load<s32>(arg0)), var_r29, 1, 0);
        }
        gabi::store<u32>(arg0 + 0x14, (u32)arg1);
    }
}

VERIFY(0x02640578, func_02640578);
