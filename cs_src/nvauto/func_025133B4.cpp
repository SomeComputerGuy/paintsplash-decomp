#include "paintsplash.h"

static void func_025133B4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025133B4, void, arg0);
    s32 temp_r3;
    s32 var_r31;

    if (gabi::call<s32>(0x0225D498, arg0) != 0 || !(0x112000 & gabi::load<s32>(arg0 + 0x520))) {
        if (gabi::call<s32>(0x022637E0, arg0) == 0) {
            var_r31 = 0x1006C46C;
            if ((u32)arg0 == gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u))) {
                var_r31 = 0x1006C464;
            }
            gabi::call<s32>(0x02510818, arg0, 0, var_r31);
        }
        if ((s32)gabi::load<u8>(arg0 + 0x406) != 0) {
            temp_r3 = gabi::call<s32>(0x02263ADC, arg0);
            if (temp_r3 != 0) {
                gabi::call<s32>(0x0224F820, arg0, temp_r3, gabi::call<s32>(0x02261484, arg0, 0));
            }
        }
        gabi::call<s32>(0x02513278, arg0);
    }
}

VERIFY(0x025133B4, func_025133B4);
