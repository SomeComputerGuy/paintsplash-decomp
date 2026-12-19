#include "paintsplash.h"

struct Frame_02126038 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x8];
};

static void func_02126038(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02126038, void, arg0, arg1);
    gabi::Local<Frame_02126038> frame;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f27;
    f32 temp_f28;
    f32 temp_f29;
    f32 temp_f30;
    f32 temp_f31;
    f32 temp_f9;
    f32 var_f10;
    u32 temp_r0;
    u32 temp_r3;
    u32 temp_r11;
    s32 callRet0;
    s32 callRet1;

    callRet0 = gabi::call<s32>(0x02159148, gabi::load<s32>(gabi::load<u32>(arg0 + 0x14) + 0x80), 0);
    temp_f9 = gabi::load<f32>(callRet0 + 0xBCC); temp_r11 = (u32)(arg1 + 0x8C);
    if (temp_f9 > gabi::load<f32>(0x10016B70u)) {
        var_f10 = gabi::load<f32>(arg1 + 0x164);
        if (var_f10 < temp_f9) {
            var_f10 = temp_f9;
            gabi::store<f32>(arg1 + 0x164, var_f10);
        }
        gabi::store<f32>(arg1 + 0x58 + 0x18, var_f10);
    }
    if ((s32)gabi::load<u8>(arg1 + 0x32B) != 0) {
        temp_f28 = gabi::load<f32>(temp_r11 + 4); temp_f29 = gabi::load<f32>(temp_r11 + 8); temp_f30 = gabi::load<f32>(temp_r11 + 0xC); temp_f27 = gabi::load<f32>(arg1 + 0x8C); temp_f31 = gabi::load<f32>(temp_r11 + 0x14);
        callRet1 = gabi::call<s32>(0x02159148, gabi::load<s32>(gabi::load<u32>(arg0 + 0x14) + 0x80), 0);
        temp_r3 = gabi::call<u32>(0x021577A8, callRet1, 0, 0, (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->spC), (s32)gabi::ea(frame.get()->sp10), temp_f27, temp_f28, temp_f29, temp_f30, gabi::load<f32>(0x10016C2Cu), temp_f31);
        temp_r0 = temp_r3 - 1; temp_f11 = gabi::load<f32>(arg1 + 0x168);
        if (temp_r3 - temp_r0 - !(temp_r0 < temp_r3) != 0) {
            if (temp_f11 < gabi::load<f32>(0x10016C24u)) {
                temp_f11_2 = gabi::fadds_ppc(temp_f11, gabi::load<f32>(0x10016C78u));
                gabi::store<f32>(arg1 + 0x16C, temp_f11_2); gabi::store<f32>(arg1 + 0x168, temp_f11_2);
            }
        } else if (temp_f11 > gabi::load<f32>(arg1 + 0x16C)) {
            gabi::store<f32>(arg1 + 0x168, gabi::fsubs_ppc(temp_f11, gabi::load<f32>(0x10016D64u)));
        }
    }
}

VERIFY(0x02126038, func_02126038);
