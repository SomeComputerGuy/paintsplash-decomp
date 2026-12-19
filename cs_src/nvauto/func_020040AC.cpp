#include "paintsplash.h"
#include "Class_100012E8.h"

static void func_020040AC(Class_100012E8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020040AC, void, arg0, arg1);
    s32 temp_r30;
    s32 var_r31;
    u32 var_r12;

    var_r31 = arg1; temp_r30 = (s32)arg0->field_0x8.get();
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x20)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x020004B0, var_r31, 0, 0);
        var_r12 = (u32)(temp_r30 - 1);
        do {
            var_r12 += 1;
        } while ((s32)gabi::load<u8>(var_r12) != 0);
        gabi::call<void>(0x020009DC, var_r31, temp_r30, (s32)(var_r12 - temp_r30));
    }
}

VERIFY(0x020040AC, func_020040AC);
