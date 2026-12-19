#include "paintsplash.h"
#include "Class_02636DC0.h"
#include "g_globals.h"

static s32 func_02636DC0(Class_02636DC0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02636DC0, s32, arg0, arg1);
    f32 temp_f0;
    f32 temp_f0_2;
    u32 temp_r11_2;
    u32 temp_r11_3;
    s32 temp_r0;
    s32 temp_r11;
    s32 temp_r30;
    s32 temp_r30_2;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r3;
    s8 temp_r3_3;
    s8 temp_r3_4;
    s8 temp_r3_5;
    u32 temp_r6;
    u32 var_r3_2;
    u32 callRet0;

    callRet0 = gabi::call_ptr<u32>(gabi::load<u32>(arg0->field_0x24.get() + 0x84), gabi::ea(arg0), arg1);
    temp_r6 = gabi::load<u32>(gabi::load<u32>(callRet0 + 0x18));
    temp_r0 = gabi::load<s32>(temp_r6 + 0x10); var_r3_2 = 0u;
    if (temp_r0 != 0) {
        var_r3_2 = temp_r6 + 0x10 + temp_r0;
    }
    temp_r3 = gabi::call<s32>(0x026A117C, (s32)var_r3_2, arg1);
    if (temp_r3 < 0) {
        return 0;
    }
    temp_r3_2 = gabi::call<s32>(0x023883B4, (s32)arg0->field_0x7C.get(), temp_r3);
    gabi::call<void>(0x0238789C, temp_r3_2);
    temp_r30 = gabi::call<s32>(0x02387274, temp_r3_2);
    var_r3 = gabi::call<s32>(0x02413E40, 0x60, 4, 0x6C697665);
    if (var_r3 != 0) {
        var_r3 = gabi::call<s32>(0x023C3EE4, var_r3, temp_r30, gabi::ea(arg0));
    }
    temp_r11 = gabi::load<s32>(temp_r30 + 0x38);
    gabi::store<s32>(var_r3 + temp_r11, 0);
    gabi::store<s32>(var_r3 + temp_r11 + 4, 0);
    if (gabi::load<s32>(gabi::load<u32>(temp_r30 + 0x2C)) == 0) {
        gabi::store<s32>(temp_r30 + 0x30, var_r3); gabi::store<s32>(temp_r30 + 0x34, var_r3);
        gabi::call<void>(0x023C48AC, var_r3, 0, 0, 0);
        gabi::call<void>(0x023C3B70, var_r3, 0x400, 0);
        gabi::call<void>(0x023C4844, var_r3);
        temp_r11_2 = gabi::load<u32>(var_r3 + 0x18); temp_f0 = g_10092784.get();
        gabi::store<f32>(temp_r11_2 + 0x24, temp_f0); gabi::store<f32>(temp_r11_2 + 0x28, temp_f0);
    } else {
        gabi::store<s32>(gabi::load<s32>(temp_r30 + 0x34) + gabi::load<s32>(temp_r30 + 0x38) + 4, var_r3);
        gabi::store<s32>(var_r3 + gabi::load<s32>(temp_r30 + 0x38), gabi::load<s32>(gabi::load<u32>(temp_r30 + 0x2C)));
        gabi::store<s32>(temp_r30 + 0x34, var_r3);
        gabi::call<void>(0x023C48AC, var_r3, 0, 0, 0);
        gabi::call<void>(0x023C3B70, var_r3, 0x400, 0);
        gabi::call<void>(0x023C4844, var_r3);
        temp_r11_3 = gabi::load<u32>(var_r3 + 0x18); temp_f0_2 = g_10092784.get();
        gabi::store<f32>(temp_r11_3 + 0x24, temp_f0_2); gabi::store<f32>(temp_r11_3 + 0x28, temp_f0_2);
    }
    temp_r30_2 = gabi::load<s32>(gabi::load<u32>(var_r3 + 0x18));
    temp_r3_3 = gabi::call<s8>(0x023C3418, temp_r30_2, 0xFF);
    gabi::store<s8>(temp_r30_2 + 4, temp_r3_3); gabi::store<s8>(temp_r30_2, temp_r3_3);
    temp_r3_4 = gabi::call<s8>(0x023C3418, temp_r30_2, 0xFF);
    gabi::store<s8>(temp_r30_2 + 5, temp_r3_4); gabi::store<s8>(temp_r30_2 + 1, temp_r3_4);
    temp_r3_5 = gabi::call<s8>(0x023C3418, temp_r30_2, 0xFF);
    gabi::store<s8>(temp_r30_2 + 6, temp_r3_5); gabi::store<s8>(temp_r30_2 + 2, temp_r3_5); gabi::store<s8>(temp_r30_2 + 7, (s8)0xFF); gabi::store<s8>(temp_r30_2 + 3, (s8)0xFF);
    gabi::store<s32>(gabi::load<u32>(var_r3 + 0x18) + 0x40, 0x111);
    return var_r3;
}

VERIFY(0x02636DC0, func_02636DC0);
