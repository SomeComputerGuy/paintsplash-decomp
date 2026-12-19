#include "paintsplash.h"
#include "Class_023ADC74.h"
#include "g_globals.h"

static void func_023AD54C(Class_023ADC74* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023AD54C, void, arg0, arg1);
    u32 temp_r12;
    u32 temp_r3;
    u32 var_r11;

    if (arg1 != 0) {
        gabi::store<s32>(arg1 + 0x134, 1);
        gabi::store<s32>(arg1 + 0x48, 0);
        gabi::store<s32>(arg1 + 0x54, 0);
        temp_r12 = arg0->field_0xE0.get();
        if (gabi::load<s32>(temp_r12) != 0) {
            gabi::store<s32>(arg1 + 0x140, gabi::call<s32>(0x0225BB58, gabi::load<s32>(temp_r12)));
            gabi::call<s32>(0x0229076C, (s32)g_100B5EFC.get(), arg1);
            gabi::call<s32>(0x0226A66C, gabi::load<s32>(arg0->field_0xE0.get()) + 0x1CC, arg1, 0);
            return;
        }
        temp_r3 = (u32)gabi::call<s32>(0x02159148, gabi::load<s32>(g_100B5F40.get() + 0x80), 0);
        var_r11 = gabi::load<u32>(temp_r3 + 0x498);
        if (var_r11 == 0u) {
            var_r11 = temp_r3 + 0x260;
        }
        gabi::call<s32>(0x0226A66C, (s32)(var_r11 + 0x1C8), arg1, 0);
    }
}

VERIFY(0x023AD54C, func_023AD54C);
