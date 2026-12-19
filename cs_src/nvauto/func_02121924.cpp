#include "paintsplash.h"
#include "Class_021219BC.h"

static void func_02121924(Class_021219BC* arg0)
{
    PAINTSPLASH_FUNC(0x02121924, void, arg0);
    s32 temp_r27;
    s32 var_r29;
    s32 var_r30;
    u32 temp_r3;
    u32 temp_r3_2;

    if ((s32)arg0->field_0x9.get() != 0) {
        var_r30 = 0; temp_r27 = gabi::ea(arg0) + 0x18; var_r29 = 9;
        do {
            temp_r3 = gabi::load<u32>(temp_r27 + var_r30);
            if (temp_r3 != 0u) {
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x3C), temp_r3);
                temp_r3_2 = gabi::load<u32>(temp_r27 + var_r30);
                if (temp_r3_2 != 0u) {
                    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 4) + 0x14), temp_r3_2, 3);
                }
                gabi::store<s32>(temp_r27 + var_r30, 0);
            }
            var_r29 -= 1;
            var_r30 += 4;
        } while (var_r29 != 0);
        gabi::call<void>(0x02130294, gabi::ea(arg0) + 8);
    }
}

VERIFY(0x02121924, func_02121924);
