#include "paintsplash.h"
#include "Class_022DCF44.h"

static void func_022DCF44(Class_022DCF44* arg0)
{
    PAINTSPLASH_FUNC(0x022DCF44, void, arg0);
    s32 temp_r30;
    s32 temp_ret;
    s32 var_r31;
    u32 var_r4;
    u32 temp_r3;
    u32 temp_retR4;

    if ((s32)arg0->field_0x0.get() == 0) {
        gabi::call<void>(0x02251378, gabi::ea(arg0) + 0xC);
        return;
    }
    temp_r30 = gabi::ea(arg0) + 0x34;
    temp_ret = gabi::call<s32>(0x022504A0, temp_r30); temp_retR4 = gabi::cpu->r[4];
    var_r4 = temp_retR4; var_r31 = temp_ret;
    if (var_r31 != 0) {
        do {
            temp_r3 = gabi::load<u32>(var_r31 + 4);
            if (temp_r3 != 0u && gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x974) + 0x204), temp_r3, var_r4) != 0) {
                gabi::call<void>(0x02269360, (s32)gabi::load<u32>(var_r31 + 4));
            }
            var_r4 = (u32)var_r31;
            var_r31 = gabi::call<s32>(0x022504EC, temp_r30, (s32)var_r4);
        } while (var_r31 != 0);
    }
}

VERIFY(0x022DCF44, func_022DCF44);
