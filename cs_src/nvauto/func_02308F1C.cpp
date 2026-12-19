#include "paintsplash.h"

struct Frame_02308F1C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x8];
};

static void func_02308F1C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02308F1C, void, arg0);
    gabi::Local<Frame_02308F1C> frame;
    f32 temp_f13;
    f32 temp_f31;
    s32 temp_r3;
    s32 temp_r3_2;
    f32 callRet0;
    s32 callRet1;

    gabi::call<void>(0x022DEE38, (s32)gabi::ea(frame.get()->sp8), gabi::load<s32>(0x100B5F04u), 0);
    temp_f31 = gabi::load<f32>(0x10035D0Cu);
    if ((gabi::load<s32>(gabi::ea(frame.get()->sp8)) | gabi::load<s32>(gabi::ea(frame.get()->spC))) != 0) {
        temp_r3 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
        if (temp_r3 != 0 && gabi::load<s32>(temp_r3) != 0 && gabi::load<u32>(temp_r3 + 0x14) == gabi::load<u32>(gabi::ea(frame.get()->sp10))) {
            gabi::call<void>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
            callRet0 = gabi::call<f32>(0x02264614, (s32)gabi::cpu->r[3], 0);
            if (callRet0 > temp_f31 && gabi::call<s32>(0x022E18A4, 0) == 0) {
                gabi::call<void>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
                gabi::call<void>(0x02264584, (s32)gabi::cpu->r[3], 0, temp_f31);
            }
        }
    }
    temp_r3_2 = gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u));
    if (temp_r3_2 != 0) {
        gabi::call<void>(0x02306A94, arg0);
        callRet1 = gabi::call<s32>(0x022644B4, temp_r3_2, 0);
        if (callRet1 != 0) {
            gabi::call<void>(0x02264204, temp_r3_2, 0x10035E9C, 0, 0);
        }
    }
    temp_f13 = gabi::fsubs_ppc(gabi::load<f32>(arg0 + 0x14), gabi::load<f32>(gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x190) + 0x10));
    gabi::store<f32>(arg0 + 0x14, temp_f13);
    if (temp_f13 < temp_f31 && gabi::call<s32>(0x022E18A4, 0) == 0) {
        gabi::call<void>(0x02306A68, arg0, 2);
    }
}

VERIFY(0x02308F1C, func_02308F1C);
