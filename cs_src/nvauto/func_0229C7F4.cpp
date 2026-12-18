#include "paintsplash.h"

struct Frame_0229C7F4 {
    u8 sp8[0x10];
};

static void func_0229C7F4(s32 arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0229C7F4, void, arg0, arg1, farg0);
    gabi::Local<Frame_0229C7F4> frame;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 var_f30;
    u32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    callRet0 = gabi::call<s32>(0x02263F38, arg1, 0x1002C54C);
    if (callRet0 != 0) {
        temp_f12 = gabi::load<f32>(arg0 + 0x24);
        gabi::store<f32>(arg0 + 0x24, gabi::fmadds(gabi::fsubs_ppc(gabi::load<f32>(0x100B4C44u), temp_f12), gabi::fmuls_ppc(gabi::load<f32>(0x1002C548u), farg0), temp_f12));
        gabi::call<void>(0x0229C51C, (s32)gabi::ea(frame.get()->sp8), arg0, arg1);
        var_f30 = gabi::call<f32>(0x0225C4F4, arg1);
        if (gabi::load<s32>(arg0 + 0x3C) == 0) {
        } else {
            goto block_4;
        }
    } else {
        temp_f12_2 = gabi::load<f32>(arg0 + 0x24);
        gabi::store<f32>(arg0 + 0x24, gabi::fmadds(gabi::fsubs_ppc(gabi::load<f32>(0x100B4C40u), temp_f12_2), gabi::fmuls_ppc(gabi::load<f32>(0x1002C548u), farg0), temp_f12_2));
        gabi::call<void>(0x0229C51C, (s32)gabi::ea(frame.get()->sp8), arg0, arg1);
        var_f30 = gabi::call<f32>(0x0225C4F4, arg1);
        if (gabi::load<s32>(arg0 + 0x3C) != 0) {
block_4:
            if (gabi::load<u32>((u32)gabi::load<s32>(arg0 + 0x3C) + 8) == gabi::load<u32>(arg0 + 0x40)) {
                gabi::call<void>(0x0222AEFC, (s32)(u32)gabi::load<s32>(arg0 + 0x3C), (s32)gabi::ea(frame.get()->sp8));
                gabi::call<void>(0x0222B24C, gabi::load<s32>(arg0 + 0x3C), gabi::load<f32>(0x1002BD20u), var_f30, gabi::load<f32>(0x1002BD20u));
            }
        }
    }
    callRet1 = gabi::call<s32>(0x0226DBCC, arg0 + 0x50);
    if (callRet1 != 0) {
        callRet2 = gabi::call<s32>(0x0226DBCC, arg0 + 0x50);
        gabi::call<void>(0x0225CD1C, callRet2, (s32)gabi::ea(frame.get()->sp8));
        callRet3 = gabi::call<s32>(0x0226DBCC, arg0 + 0x50);
        gabi::call<void>(0x022631FC, callRet3, var_f30);
    }
    temp_r3 = gabi::load<u32>(arg0 + 0x44);
    if (temp_r3 != 0u && gabi::load<u32>(temp_r3 + 8) == gabi::load<u32>(arg0 + 0x48)) {
        gabi::call<void>(0x0222AEFC, (s32)temp_r3, (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x0222B24C, (s32)gabi::load<u32>(arg0 + 0x44), gabi::load<f32>(0x1002BD20u), var_f30, gabi::load<f32>(0x1002BD20u));
    }
}

VERIFY(0x0229C7F4, func_0229C7F4);
