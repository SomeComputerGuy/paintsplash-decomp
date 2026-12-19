#include "paintsplash.h"

static void func_022950C4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022950C4, void, arg0, arg1);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f11;
    f32 temp_f31;
    f32 var_f0;
    f32 var_f12;
    f32 var_f13;
    s32 temp_r3_2;
    s32 var_r29;
    u32 temp_r3;
    f32 sp10;
    f32 sp8;
    s32 callRet0;

    gabi::call<void>(0x0226DBCC, arg1 + 8);
    temp_r3 = (u32)gabi::call<s32>(0x022613F0, (s32)gabi::cpu->r[3]);
    sp8 = gabi::load<f32>(temp_r3); sp10 = gabi::load<f32>(temp_r3 + 8);
    gabi::call<void>(0x0226DBCC, arg1 + 8);
    temp_f31 = gabi::call<f32>(0x02260AF4, (s32)gabi::cpu->r[3]);
    var_r29 = 0;
    if ((gabi::load<s32>(arg1 + 0x18) | gabi::load<s32>(arg1 + 0x1C)) != 0) {
        temp_r3_2 = gabi::call<s32>(0x02414A40, arg1 + 0x18);
        if (temp_r3_2 != 0 && gabi::load<s32>(temp_r3_2) != 0 && gabi::load<u32>(temp_r3_2 + 0x14) == gabi::load<u32>(arg1 + 0x20)) {
            gabi::call<void>(0x0226DBCC, arg1 + 0x18);
            callRet0 = gabi::call<s32>(0x0231C808, (s32)gabi::cpu->r[3]);
            if (callRet0 != 0) {
                var_r29 = 1;
            }
        }
    }
    var_f12 = gabi::load<f32>(arg1 + 0x54); temp_f0 = gabi::fadds_ppc(temp_f31, gabi::load<f32>(0x100B49E8u));
    if (var_f12 > temp_f0 || var_r29 != 0) {
        var_f12 = temp_f0;
        gabi::store<f32>(arg1 + 0x54, var_f12);
    }
    var_f0 = gabi::load<f32>(0x1002B68Cu);
    if (var_f12 < var_f0 || ((var_f0 = gabi::load<f32>(arg1 + 0x58)), var_f12 > var_f0 != 0)) {
        var_f12 = var_f0;
        gabi::store<f32>(arg1 + 0x54, var_f12);
    }
    temp_f0_2 = gabi::load<f32>(arg1 + 0x44); var_f13 = sp8; temp_f11 = gabi::fadds_ppc(gabi::load<f32>(arg1 + 0x28), var_f12);
    if (var_f13 < temp_f0_2) {
        var_f13 = temp_f0_2;
    }
    temp_f0_3 = gabi::load<f32>(arg1 + 0x48);
    if (var_f13 > temp_f0_3) {
        var_f13 = temp_f0_3;
    }
    gabi::store<f32>(arg0 + 8, sp10); gabi::store<f32>(arg0 + 4, temp_f11); gabi::store<f32>(arg0, var_f13);
}

VERIFY(0x022950C4, func_022950C4);
