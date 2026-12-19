#include "paintsplash.h"
#include "Class_026FEB3C.h"

static s32 func_026FEB3C(Class_026FEB3C* arg0)
{
    PAINTSPLASH_FUNC(0x026FEB3C, s32, arg0);
    s32 temp_r3;
    s32 var_r0;
    s32 var_r29;
    s32 var_r31;
    u32 var_r30;

    var_r30 = 0u;
    if (arg0->field_0x49C.get() > 0) {
        var_r31 = gabi::ea(arg0) + 0x4A4;
        var_r29 = var_r31;
        gabi::call<void>(0x026DBD48);
        var_r0 = gabi::call<s32>(0x026EA164, (s32)gabi::cpu->r[3], 1, 0xFF, 0x026FEAE4, var_r29, (s32)arg0->field_0x4C.get());
        if (var_r0 != 0) {
loop_10:
            gabi::store<s32>(var_r29 + 4, var_r0);
            var_r30 += 1;
            var_r29 += 0x4C8;
            if (var_r30 >= arg0->field_0x49C.get()) {
                return 1;
            }
            gabi::call<void>(0x026DBD48);
            var_r0 = gabi::call<s32>(0x026EA164, (s32)gabi::cpu->r[3], 1, 0xFF, 0x026FEAE4, var_r29, (s32)arg0->field_0x4C.get());
            if (var_r0 == 0) {
                goto block_4;
            }
            goto loop_10;
        }
block_4:
        if ((s32)var_r30 != 0) {
            do {
                temp_r3 = gabi::load<s32>(var_r31 + 4);
                if (temp_r3 != 0) {
                    gabi::call<void>(0x026DC39C, temp_r3);
                    gabi::store<s32>(var_r31 + 4, 0);
                }
                var_r30 -= 1;
                var_r31 += 0x4C8;
            } while (var_r30 != 0);
        }
        return 0;
    }
    return 1;
}

VERIFY(0x026FEB3C, func_026FEB3C);
