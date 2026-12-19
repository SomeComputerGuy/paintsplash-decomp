#include "paintsplash.h"
#include "Class_021B3F50.h"

static void func_021B3F50(Class_021B3F50* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x021B3F50, void, arg0, arg1, arg2, arg3);
    s32 temp_r0;
    s32 temp_r3;
    s32 var_r26;
    s32 var_r31;
    u32 temp_r3_2;
    s32 callRet0;
    s32 callRet1;

    if ((gabi::load<s32>(arg1) | gabi::load<s32>(arg1 + 4)) == 0 || gabi::call<s32>(0x02414A40, arg1) == 0) {
        var_r31 = 0;
        if ((s32)arg0->field_0x3414.get() > 0) {
            var_r26 = 0;
            do {
                temp_r3 = gabi::load<s32>(gabi::ea(arg0) + 0x2BB4 + var_r26);
                if (temp_r3 != 0) {
                    temp_r3_2 = (u32)gabi::call<s32>(0x021349C0, temp_r3);
                    temp_r0 = gabi::load<s32>(temp_r3_2 + 0x204);
                    if (!(temp_r0 & 0x80) && !(temp_r0 & 0x40000)) {
                        gabi::call<void>(0x021C0564, (s32)temp_r3_2, arg2, arg3, 1, 0, 0);
                    }
                }
                var_r31 += 1;
                var_r26 += 4;
            } while (var_r31 < (s32)arg0->field_0x3414.get());
        }
    } else {
        callRet0 = gabi::call<s32>(0x02414A40, arg1);
        callRet1 = gabi::call<s32>(0x021349C0, callRet0);
        gabi::call<void>(0x021C0564, callRet1, arg2, arg3, 1, 0, 0);
    }
}

VERIFY(0x021B3F50, func_021B3F50);
