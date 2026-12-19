#include "paintsplash.h"

static s32 func_026CE54C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x026CE54C, s32, arg0, arg1, arg2);
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f29;
    f32 temp_f30;
    s32 temp_r26;
    s32 temp_r27;
    s32 temp_r28;
    s32 temp_r3;
    u16 temp_r6;
    u32 temp_r25;

    if (gabi::modw(gabi::load<s32>(arg1 + 8), gabi::load<s32>(arg2)) == 0) {
        temp_r6 = gabi::load<u16>(arg0 + 0xE4); temp_r26 = gabi::load<s32>(arg0 + 0x258);
        gabi::store<u16>(arg0 + 0xE4, (u16)(temp_r6 + 1));
        temp_r25 = (u32)(gabi::load<s32>(0x100B647Cu) + (temp_r6 & 0x1FF) * 0xC);
        if (temp_r26 != 0) {
            temp_r27 = gabi::load<s32>(arg0 + 0x25C); temp_r28 = gabi::load<s32>(arg0 + 0x260);
            temp_f1 = gabi::call<f32>(0x026BE05C, arg0, arg1, 0x1C);
            temp_r3 = gabi::call<s32>(0x026CDAD0, temp_r26, temp_f1);
            temp_f30 = gabi::call<f32>(0x026CDB20, temp_r26, temp_r3, temp_f1);
            temp_f29 = gabi::call<f32>(0x026CDB20, temp_r27, temp_r3, temp_f1);
            temp_f1_2 = gabi::call<f32>(0x026CDB20, temp_r28, temp_r3, temp_f1);
            gabi::store<f32>(arg1 + 0x2C, gabi::fmadds(gabi::load<f32>(temp_r25), temp_f30, gabi::load<f32>(arg1 + 0x2C)));
            gabi::store<f32>(arg1 + 0x30, gabi::fmadds(gabi::load<f32>(temp_r25 + 4), temp_f29, gabi::load<f32>(arg1 + 0x30)));
            gabi::store<f32>(arg1 + 0x34, gabi::fmadds(gabi::load<f32>(temp_r25 + 8), temp_f1_2, gabi::load<f32>(arg1 + 0x34)));
        } else {
            gabi::store<f32>(arg1 + 0x2C, gabi::fmadds(gabi::load<f32>(temp_r25), gabi::load<f32>(arg2 + 4), gabi::load<f32>(arg1 + 0x2C)));
            gabi::store<f32>(arg1 + 0x30, gabi::fmadds(gabi::load<f32>(temp_r25 + 4), gabi::load<f32>(arg2 + 8), gabi::load<f32>(arg1 + 0x30)));
            gabi::store<f32>(arg1 + 0x34, gabi::fmadds(gabi::load<f32>(temp_r25 + 8), gabi::load<f32>(arg2 + 0xC), gabi::load<f32>(arg1 + 0x34)));
        }
    }
    return arg2 + 0x10;
}

VERIFY(0x026CE54C, func_026CE54C);
