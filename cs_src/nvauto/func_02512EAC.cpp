#include "paintsplash.h"
#include "Class_02512EAC.h"
#include "g_globals.h"

static void func_02512EAC(Class_02512EAC* arg0)
{
    PAINTSPLASH_FUNC(0x02512EAC, void, arg0);
    s32 temp_r3;
    s32 var_r30;

    if (gabi::call<s32>(0x0225D498, gabi::ea(arg0)) != 0 || !(0x112000 & (s32)arg0->field_0x520.get())) {
        if (gabi::call<s32>(0x022637E0, gabi::ea(arg0)) == 0) {
            var_r30 = 0x1006C42C;
            if ((u32)gabi::ea(arg0) == gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get())) {
                var_r30 = 0x1006C41C;
            }
            gabi::call<s32>(0x02510818, gabi::ea(arg0), 0, var_r30);
        }
        if ((s32)arg0->field_0x447.get() != 0) {
            temp_r3 = gabi::call<s32>(0x02263A64, gabi::ea(arg0));
            if (temp_r3 != 0) {
                gabi::call<s32>(0x02260BC0, gabi::ea(arg0), temp_r3);
            }
        }
    }
}

VERIFY(0x02512EAC, func_02512EAC);
