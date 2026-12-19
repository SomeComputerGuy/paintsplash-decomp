#include "paintsplash.h"
#include "Class_026A48DC.h"

static s32 func_026A48DC(Class_026A48DC* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x026A48DC, s32, arg0, arg1, arg2);
    s32 temp_r0;
    s32 var_r0;
    s32 var_r26;
    s32 var_r31;
    s32 var_r7;
    u8 var_r25;
    u32 temp_r27;

    var_r25 = arg0->field_0x10.get();
    var_r31 = 0;
    if ((s32)var_r25 != 0) {
        var_r26 = 0;
        do {
            temp_r0 = (s32)arg0->field_0x28.get();
            var_r7 = 0;
            if (temp_r0 != 0) {
                var_r7 = gabi::ea(arg0) + 0x28 + temp_r0;
            }
            temp_r27 = (u32)(var_r7 + var_r26);
            if (gabi::load<s32>(temp_r27 + 4) == 0) {
                var_r0 = gabi::call<s32>(0x026A44C8, (s32)temp_r27, arg1);
                if ((u16)var_r0 != 0) {
                    var_r0 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg2 + 0x10) + 0x14), arg2, temp_r27);
                }
                var_r31 |= var_r0;
            }
            var_r25 -= 1;
            var_r26 += 8;
        } while (var_r25 != 0);
    }
    return var_r31;
}

VERIFY(0x026A48DC, func_026A48DC);
