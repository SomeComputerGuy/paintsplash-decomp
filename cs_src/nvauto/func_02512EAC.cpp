#include "paintsplash.h"

static void func_02512EAC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02512EAC, void, arg0);
    s32 temp_r3;
    s32 var_r30;

    if (gabi::call<s32>(0x0225D498, arg0) != 0 || !(0x112000 & gabi::load<s32>(arg0 + 0x520))) {
        if (gabi::call<s32>(0x022637E0, arg0) == 0) {
            var_r30 = 0x1006C42C;
            if ((u32)arg0 == gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u))) {
                var_r30 = 0x1006C41C;
            }
            gabi::call<s32>(0x02510818, arg0, 0, var_r30);
        }
        if ((s32)gabi::load<u8>(arg0 + 0x447) != 0) {
            temp_r3 = gabi::call<s32>(0x02263A64, arg0);
            if (temp_r3 != 0) {
                gabi::call<s32>(0x02260BC0, arg0, temp_r3);
            }
        }
    }
}

VERIFY(0x02512EAC, func_02512EAC);
