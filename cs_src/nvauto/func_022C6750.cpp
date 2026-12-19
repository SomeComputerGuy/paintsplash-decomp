#include "paintsplash.h"
#include "Class_022C54F0.h"

static void func_022C6750(Class_022C54F0* arg0)
{
    PAINTSPLASH_FUNC(0x022C6750, void, arg0);
    s32 temp_r30;
    s32 temp_r3;
    s32 var_r31;
    u32 temp_r3_2;

    if ((s32)arg0->field_0x0.get() == 0) {
        gabi::store<s8>(gabi::ea(arg0) + 0x7D, (s8)0);
        temp_r3 = gabi::call<s32>(0x022C6744);
        if (temp_r3 != 0) {
            arg0->field_0x7D = (s8)((s8)gabi::call<s32>(0x02320F70, temp_r3));
        }
        gabi::call<s32>(0x02251378, gabi::ea(arg0) + 0xC);
        return;
    }
    temp_r30 = gabi::ea(arg0) + 0x34;
    var_r31 = gabi::call<s32>(0x022504A0, temp_r30);
    if (var_r31 != 0) {
        do {
            temp_r3_2 = gabi::load<u32>(var_r31 + 4);
            if (temp_r3_2 != 0u && gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x974) + 0x204), temp_r3_2) != 0) {
                gabi::call<s32>(0x02269360, (s32)gabi::load<u32>(var_r31 + 4));
            }
            var_r31 = gabi::call<s32>(0x022504EC, temp_r30, var_r31);
        } while (var_r31 != 0);
    }
}

VERIFY(0x022C6750, func_022C6750);
