#include "paintsplash.h"
#include "Class_021B3B08.h"

static void func_021B3B08(Class_021B3B08* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021B3B08, void, arg0, arg1, arg2);
    s32 temp_r10;
    s32 temp_r3;
    s32 var_r27;
    s32 var_r31;
    u32 temp_r3_2;
    s32 callRet0;
    s32 callRet1;

    if ((gabi::load<s32>(arg1) | gabi::load<s32>(arg1 + 4)) == 0 || gabi::call<s32>(0x02414A40, arg1) == 0) {
        var_r31 = 0;
        if ((s32)arg0->field_0x3414.get() > 0) {
            var_r27 = 0;
            do {
                temp_r3 = gabi::load<s32>(gabi::ea(arg0) + 0x2BB4 + var_r27);
                if (temp_r3 != 0) {
                    temp_r3_2 = (u32)gabi::call<s32>(0x021349C0, temp_r3);
                    temp_r10 = gabi::load<s32>(temp_r3_2 + 0x204);
                    if (!(temp_r10 & 0x80) && !(temp_r10 & 0x40000)) {
                        gabi::call<void>(0x021C0448, (s32)temp_r3_2, arg2);
                    }
                }
                var_r31 += 1;
                var_r27 += 4;
            } while (var_r31 < (s32)arg0->field_0x3414.get());
        }
    } else {
        callRet0 = gabi::call<s32>(0x02414A40, arg1);
        callRet1 = gabi::call<s32>(0x021349C0, callRet0);
        gabi::call<void>(0x021C0448, callRet1, arg2);
    }
}

VERIFY(0x021B3B08, func_021B3B08);
