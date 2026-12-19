#include "paintsplash.h"
#include "Class_0229C39C.h"

static void func_0229C39C(Class_0229C39C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0229C39C, void, arg0, arg1);
    s32 temp_r3;
    u32 temp_r3_2;
    u32 var_r3;

    temp_r3 = gabi::call<s32>(0x0225A598, arg1);
    if (temp_r3 != 0) {
        temp_r3_2 = (u32)gabi::call<s32>(0x021C8B40, gabi::load<s32>(temp_r3 + 0x98), 0x1002C508);
        var_r3 = arg0->field_0x4.get();
        if (var_r3 != temp_r3_2) {
            if ((s32)var_r3 != 0) {
                gabi::call<s32>(0x02387890, (s32)var_r3);
            }
            var_r3 = temp_r3_2;
            gabi::store<u32>(gabi::ea(arg0) + 4, var_r3);
        }
        gabi::call<s32>(0x0238789C, (s32)var_r3);
    }
}

VERIFY(0x0229C39C, func_0229C39C);
