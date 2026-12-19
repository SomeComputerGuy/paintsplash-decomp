#include "paintsplash.h"
#include "Class_025133B4.h"
#include "g_globals.h"

static void func_025133B4(Class_025133B4* arg0)
{
    PAINTSPLASH_FUNC(0x025133B4, void, arg0);
    s32 temp_r3;
    s32 var_r31;

    if (gabi::call<s32>(0x0225D498, gabi::ea(arg0)) != 0 || !(0x112000 & (s32)arg0->field_0x520.get())) {
        if (gabi::call<s32>(0x022637E0, gabi::ea(arg0)) == 0) {
            var_r31 = 0x1006C46C;
            if ((u32)gabi::ea(arg0) == gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get())) {
                var_r31 = 0x1006C464;
            }
            gabi::call<s32>(0x02510818, gabi::ea(arg0), 0, var_r31);
        }
        if ((s32)arg0->field_0x406.get() != 0) {
            temp_r3 = gabi::call<s32>(0x02263ADC, gabi::ea(arg0));
            if (temp_r3 != 0) {
                gabi::call<s32>(0x0224F820, gabi::ea(arg0), temp_r3, gabi::call<s32>(0x02261484, gabi::ea(arg0), 0));
            }
        }
        gabi::call<s32>(0x02513278, gabi::ea(arg0));
    }
}

VERIFY(0x025133B4, func_025133B4);
