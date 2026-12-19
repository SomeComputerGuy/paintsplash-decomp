#include "paintsplash.h"
#include "Class_022AFAB0.h"

static s32 func_022AFAB0(Class_022AFAB0* arg0)
{
    PAINTSPLASH_FUNC(0x022AFAB0, s32, arg0);
    f32 temp_f31;
    u8 var_r0;
    u32 temp_r3;
    f32 sp10;
    f32 spC;

    spC = arg0->field_0x280.get(); temp_f31 = arg0->field_0x27C.get(); sp10 = arg0->field_0x284.get();
    temp_r3 = (u32)gabi::call<s32>(0x02412948);
    var_r0 = 0u;
    if (temp_f31 == gabi::load<f32>(temp_r3) && spC == gabi::load<f32>(temp_r3 + 4) && sp10 == gabi::load<f32>(temp_r3 + 8)) {
        var_r0 = 1u;
    }
    return var_r0 != 0;
}

VERIFY(0x022AFAB0, func_022AFAB0);
