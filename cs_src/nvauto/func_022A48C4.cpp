#include "paintsplash.h"
#include "Class_022A482C.h"

static void func_022A48C4(Class_022A482C* arg0)
{
    PAINTSPLASH_FUNC(0x022A48C4, void, arg0);
    s32 var_r29;
    s32 var_r30;
    u32 temp_r3;
    u32 temp_r3_2;

    if (gabi::call<s32>(0x022A48AC, gabi::ea(arg0)) != 0) {
        var_r30 = 0;
        var_r29 = 2;
        do {
            temp_r3 = gabi::load<u32>(gabi::ea(arg0) + var_r30);
            if (temp_r3 != 0u) {
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x70) + 0x1C), temp_r3);
            }
            var_r29 -= 1;
            var_r30 += 4;
        } while (var_r29 != 0);
    }
    if (gabi::call<s32>(0x022A48B4, gabi::ea(arg0)) != 0) {
        temp_r3_2 = arg0->field_0xC.get();
        if (temp_r3_2 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0xC) + 0x24), temp_r3_2);
        }
    }
    if (gabi::call<s32>(0x022A48BC, gabi::ea(arg0)) != 0) {
        gabi::call<s32>(0x02297B60, (s32)arg0->field_0x1C.get());
    }
}

VERIFY(0x022A48C4, func_022A48C4);
