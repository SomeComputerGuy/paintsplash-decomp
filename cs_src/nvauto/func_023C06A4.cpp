#include "paintsplash.h"
#include "Class_023C06A4.h"

static s32 func_023C06A4(Class_023C06A4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023C06A4, s32, arg0, arg1);
    s32 temp_r0;
    s32 temp_r29;
    s32 temp_r3;
    s32 temp_r9;
    s32 var_r30;
    s32 var_r4;
    s32 var_r8;
    u32 var_r31;

    var_r4 = arg1; temp_r0 = (s32)arg0->field_0xC.get(); var_r30 = 0; var_r31 = 0u;
    if (temp_r0 != 0) {
        var_r31 = (u32)(gabi::ea(arg0) + 0xC + temp_r0);
    }
loop_8:
    if (var_r4 >= 0 && var_r4 < (s32)gabi::load<u16>(var_r31 + 8)) {
        temp_r9 = gabi::load<s32>(var_r31 + 0x14); var_r8 = 0;
        if (temp_r9 != 0) {
            var_r8 = (s32)(var_r31 + 0x14 + temp_r9);
        }
        temp_r29 = var_r8 + (var_r4 << 6);
        temp_r3 = gabi::call<s32>(0x023C062C, temp_r29);
        if (temp_r3 != 0) {
            var_r30 = gabi::load<s32>(temp_r3);
        } else {
            var_r4 = (s32)gabi::load<u16>(temp_r29 + 6);
            goto loop_8;
        }
    }
    return var_r30;
}

VERIFY(0x023C06A4, func_023C06A4);
