#include "paintsplash.h"
#include "Class_0260B528.h"

static void func_0260B528(Class_0260B528* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0260B528, void, arg0, arg1);
    u32 var_r31;
    s32 temp_r29;
    s32 var_r30;

    if (gabi::ea(arg0) != 0) {
        arg0->field_0x34 = 0x1008ED20;
        gabi::call<void>(0x0260B460, gabi::ea(arg0));
        gabi::call<void>(0x0260B4B8, gabi::ea(arg0));
        gabi::call<void>(0x02426760, (s32)arg0->field_0x4C.get(), 3);
        gabi::call<void>(0x0262FB98, (s32)arg0->field_0x48.get(), 3);
        var_r31 = (u32)(gabi::ea(arg0) + 0x108); var_r30 = 3;
        do {
            var_r31 += 4;
            temp_r29 = gabi::load<s32>(var_r31);
            if (temp_r29 != 0) {
                gabi::call<void>(0x020004B0, temp_r29, 1, 0);
                gabi::call<void>(0x0241406C, temp_r29);
            }
            var_r30 -= 1;
        } while (var_r30 != 0);
        gabi::call<void>(0x025E05A0, gabi::ea(arg0), 0);
        if (arg1 & 1) {
            gabi::call<void>(0x02414164, gabi::ea(arg0));
        }
    }
}

VERIFY(0x0260B528, func_0260B528);
