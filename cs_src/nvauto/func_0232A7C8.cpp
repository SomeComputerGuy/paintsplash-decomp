#include "paintsplash.h"
#include "Class_0232A7C8.h"
#include "g_globals.h"

static void func_0232A7C8(Class_0232A7C8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0232A7C8, void, arg0, arg1);
    f32 temp_f1;
    f32 temp_f29;
    f32 temp_f30;
    f32 temp_f31;
    f32 var_f29;
    f32 var_f30;
    u32 temp_r3;
    s32 var_r30;
    u32 temp_r31;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    f32 callRet4;
    s32 callRet5;
    s32 callRet6;

    var_r30 = 1;
    gabi::call<void>(0x02326C40, gabi::ea(arg0), 0x10038170, arg1);
    if (arg1 != 0 && (s32)gabi::load<u8>(arg1) != 0) {
        var_r30 = 0;
    }
    gabi::call<void>(0x0232A7B8, gabi::ea(arg0));
    gabi::call<void>(0x022578D4, gabi::ea(arg0));
    temp_r3 = (u32)gabi::call<s32>(0x0231B2BC, gabi::ea(arg0));
    gabi::store<s32>(temp_r3, gabi::load<s32>(temp_r3) | 1);
    gabi::call<void>(0x023206AC, gabi::ea(arg0), gabi::load<f32>(arg0->field_0xC78.get() + 0xC));
    temp_r3_2 = (u32)gabi::call<s32>(0x023225BC, gabi::ea(arg0));
    var_f29 = (f32)(f64)(s8)gabi::load<u8>(temp_r3_2 + 0x18); var_f30 = (f32)(f64)(s8)gabi::load<u8>(temp_r3_2 + 0x19); temp_f31 = g_10038010.get();
    callRet0 = gabi::call<s32>(0x023267CC, gabi::ea(arg0));
    if (callRet0 != 0 || gabi::call<s32>(0x02326ECC) != 0) {
        var_f30 = temp_f31;
    }
    gabi::call<void>(0x023225AC, gabi::ea(arg0));
    callRet1 = gabi::call<s32>(0x02337B44, (s32)gabi::cpu->r[3]);
    if (callRet1 != 1) {
        var_f30 = temp_f31; var_f29 = temp_f31;
    }
    callRet2 = gabi::call<s32>(0x023283F4, var_f29, var_f30);
    if (callRet2 == 2) {
        gabi::call<void>(0x02328A0C, gabi::ea(arg0));
        gabi::call<void>(0x02263498, gabi::ea(arg0), gabi::load<f32>(arg0->field_0xC78.get() + 0x24));
    }
    gabi::call<void>(0x0226846C, gabi::ea(arg0));
    gabi::call<void>(0x0224FDF8, (s32)gabi::cpu->r[3]);
    temp_r31 = (u32)(gabi::ea(arg0) + 0x988);
    if (arg0->field_0xAE0.get() != temp_f31) {
        gabi::call<void>(0x0226846C, gabi::ea(arg0));
        gabi::call<void>(0x0224FE34, (s32)gabi::cpu->r[3], gabi::load<f32>(temp_r31 + 0x158));
        gabi::store<f32>(temp_r31 + 0x158, temp_f31);
    }
    temp_r3_3 = (u32)gabi::call<s32>(0x02265704, gabi::ea(arg0));
    if ((s32)gabi::load<u8>(temp_r3_3 + 0x44D9) == 0 && (s32)gabi::load<u8>(temp_r3_3 + 0x44D8) == 0) {
        gabi::store<f32>(temp_r31 + 0x5C, temp_f31);
        callRet3 = gabi::call<s32>(0x02265704, gabi::ea(arg0));
        if ((s32)gabi::load<u8>(callRet3 + 0x18) != 0) {
            temp_r3_4 = (u32)gabi::call<s32>(0x02265704, gabi::ea(arg0));
            temp_f29 = gabi::load<f32>(temp_r3_4 + 0x4C); temp_f30 = gabi::load<f32>(temp_r3_4 + 0x44);
            temp_f1 = gabi::call<f32>(0x0274C924, gabi::fmadds(temp_f30, temp_f30, gabi::fmuls_ppc(temp_f29, temp_f29)));
            if (temp_f1 > temp_f31) {
                callRet4 = gabi::call<f32>(0x024137C4, temp_f30, temp_f29);
                gabi::store<f32>(temp_r31 + 0x58, callRet4); gabi::store<f32>(temp_r31 + 0x5C, temp_f1);
            }
        }
    }
    callRet5 = gabi::call<s32>(0x02265704, gabi::ea(arg0));
    gabi::call<void>(0x021DF530, callRet5, 1);
    callRet6 = gabi::call<s32>(0x02265704, gabi::ea(arg0));
    gabi::call<void>(0x021DF4B0, callRet6, 0);
    if (var_r30 != 0) {
        gabi::call<void>(0x0224D840, 0, gabi::ea(arg0), 0);
    }
}

VERIFY(0x0232A7C8, func_0232A7C8);
