#include "paintsplash.h"

struct Frame_02311864 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x10];
    u8 sp20[0x4];
    u8 sp24[0x8];
};

static void func_02311864(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02311864, void, arg0);
    gabi::Local<Frame_02311864> frame;
    f32 temp_f30;
    f32 temp_f30_2;
    f32 temp_f30_3;
    f32 temp_f30_4;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 temp_f31_3;
    f64 temp_f13;
    s32 temp_r0;
    s32 temp_r10;
    s32 temp_r30;
    s32 temp_r30_2;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_ret;
    s32 callRet0;
    f32 callRet1;
    f32 callRet2;
    s32 callRet3;
    f32 callRet4;
    f32 callRet5;
    f32 callRet6;
    s32 callRet7;
    f32 callRet8;
    f32 callRet9;

    temp_r3 = gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u));
    if (temp_r3 != 0 && (gabi::call<void>(0x022DEE38, (s32)gabi::ea(frame.get()->sp8), gabi::load<s32>(0x100B5F04u), 0), (gabi::load<s32>(gabi::ea(frame.get()->sp8)) | gabi::load<s32>(gabi::ea(frame.get()->spC))) == 0 == 0 != 0) && ((temp_r3_2 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8))), temp_r3_2 == 0 == 0) && gabi::load<s32>(temp_r3_2) != 0 && gabi::load<u32>(temp_r3_2 + 0x14) == gabi::load<u32>(gabi::ea(frame.get()->sp10)) && ((temp_r3_3 = gabi::call<s32>(0x02306A94, arg0)), temp_r3_3 == 0 == 0)) {
        temp_f30 = gabi::load<f32>(temp_r3_3 + 0x80);
        callRet0 = gabi::call<s32>(0x02306A78, arg0);
        temp_f31 = gabi::load<f32>(callRet0 + 0x894C);
        callRet1 = gabi::call<f32>(0x02260AF4, temp_r3);
        if (!(gabi::fsubs_ppc(callRet1, temp_f30) < temp_f31)) {
            callRet2 = gabi::call<f32>(0x02260AF4, temp_r3);
            gabi::call<void>(0x02262F08, temp_r3, gabi::fsubs_ppc(callRet2, temp_f30));
            temp_r30 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
            callRet3 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
            callRet4 = gabi::call<f32>(0x02260AF4, callRet3);
            gabi::call<void>(0x02262F08, temp_r30, gabi::fsubs_ppc(callRet4, temp_f30));
            gabi::store<s32>(gabi::ea(frame.get()->sp20), gabi::load<s32>(arg0 + 0x18)); gabi::store<s32>(gabi::ea(frame.get()->sp24), gabi::load<s32>(arg0 + 0x1C));
            temp_f30_2 = gabi::call<f32>(0x02260AEC, temp_r3);
            temp_f31_2 = gabi::call<f32>(0x02260AF4, temp_r3);
            callRet5 = gabi::call<f32>(0x02260AFC, temp_r3);
            gabi::call<void>(0x025A38A8, (s32)gabi::ea(frame.get()->sp20), temp_f30_2, temp_f31_2, callRet5);
            return;
        }
        callRet6 = gabi::call<f32>(0x02260AF4, temp_r3);
        temp_f30_3 = gabi::fsubs_ppc(callRet6, temp_f31);
        gabi::call<void>(0x02262F08, temp_r3, temp_f31);
        temp_r30_2 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
        callRet7 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
        callRet8 = gabi::call<f32>(0x02260AF4, callRet7);
        gabi::call<void>(0x02262F08, temp_r30_2, gabi::fsubs_ppc(callRet8, temp_f30_3));
        temp_ret = gabi::call<s32>(0x02306A94, arg0);
        temp_r0 = gabi::load<s32>(arg0 + 0x1C); temp_f13 = (f64)gabi::load<s32>(temp_ret + 0x50); temp_r10 = gabi::load<s32>(arg0 + 0x18);
        gabi::store<s32>(arg0 + 0xC, 1);
        gabi::store<s32>(gabi::ea(frame.get()->sp20), temp_r10); gabi::store<s32>(gabi::ea(frame.get()->sp24), temp_r0);
        gabi::store<f32>(arg0 + 0x10, (f32)temp_f13);
        temp_f30_4 = gabi::call<f32>(0x02260AEC, temp_r3);
        temp_f31_3 = gabi::call<f32>(0x02260AF4, temp_r3);
        callRet9 = gabi::call<f32>(0x02260AFC, temp_r3);
        gabi::call<void>(0x025A38A8, (s32)gabi::ea(frame.get()->sp20), temp_f30_4, temp_f31_3, callRet9);
    }
}

VERIFY(0x02311864, func_02311864);
