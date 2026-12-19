#include "paintsplash.h"
#include "Class_0264060C.h"

static void func_02640578(Class_0264060C* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02640578, void, arg0, arg1, arg2);
    s32 var_r29;

    if (arg0->field_0x14.get() != (u32)arg1 || arg2 != 0) {
        if (gabi::call<s32>(0x0263FF68, gabi::ea(arg0)) != 0) {
            var_r29 = 0x100933E8;
            if (arg1 == 0) {
                var_r29 = 0x100933DC;
            }
            gabi::call<s32>(0x0238DCCC, gabi::call<s32>(0x02660E04, (s32)arg0->field_0x0.get()), var_r29, 1, 0);
        }
        arg0->field_0x14 = (u32)arg1;
    }
}

VERIFY(0x02640578, func_02640578);
