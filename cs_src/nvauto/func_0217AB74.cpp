#include "paintsplash.h"

static void func_0217AB74(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0217AB74, void, arg0);
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f30;
    f32 temp_f31;
    s32 temp_r10;
    s32 temp_r12;
    s32 temp_r3;
    s32 temp_r8;
    s32 temp_r9;
    s32 temp_ret;
    s32 callRet0;
    u32 temp_retR4;

    if ((s32)gabi::load<u8>(arg0 + 1) != 0 && (gabi::call<void>(0x0217A9E4, arg0), (gabi::load<s32>(arg0 + 0x260) | gabi::load<s32>(arg0 + 0x264)) == 0 == 0) && ((temp_ret = gabi::call<s32>(0x02414A40, arg0 + 0x260), temp_retR4 = gabi::cpu->r[4], temp_ret), temp_ret == 0 == 0) && gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg0 + 4) + 0x34), arg0, temp_retR4) != 0) {
        callRet0 = gabi::call<s32>(0x02414A40, arg0 + 0x260);
        temp_r3 = gabi::call<s32>(0x02134AD0, callRet0);
        temp_r12 = gabi::load<s32>(arg0 + 0x70); temp_f1 = gabi::fadds_ppc(gabi::load<f32>(arg0 + 0x78), gabi::load<f32>(arg0 + 0x30));
        gabi::store<s32>(arg0 + 0xA8, gabi::load<s32>(arg0 + 0x74));
        temp_r9 = gabi::load<s32>(arg0 + 0x6C);
        gabi::store<s32>(arg0 + 0xA4, temp_r12); gabi::store<s32>(arg0 + 0xA0, temp_r9);
        temp_f31 = gabi::call<f32>(0x02413A18, temp_f1);
        temp_f30 = gabi::call<f32>(0x02413A18, gabi::fadds_ppc(gabi::load<f32>(arg0 + 0x7C), gabi::load<f32>(arg0 + 0x34)));
        temp_f1_2 = gabi::call<f32>(0x02413A18, gabi::fadds_ppc(gabi::load<f32>(arg0 + 0x80), gabi::load<f32>(arg0 + 0x38)));
        temp_r8 = gabi::load<s32>(arg0 + 0x84);
        gabi::store<s32>(arg0 + 0xC4, gabi::load<s32>(arg0 + 0x8C));
        gabi::store<s32>(arg0 + 0xBC, temp_r8);
        temp_r10 = gabi::load<s32>(arg0 + 0x88);
        gabi::store<f32>(arg0 + 0xB4, temp_f1_2); gabi::store<s32>(arg0 + 0xC0, temp_r10); gabi::store<f32>(arg0 + 0xAC, temp_f31); gabi::store<f32>(arg0 + 0xB0, temp_f30);
        gabi::call<void>(0x02133910, arg0);
        gabi::call<void>(0x02162640, temp_r3, arg0, 1);
        if ((s32)gabi::load<u8>(arg0 + 0x134) != 0) {
            gabi::call<void>(0x0215FD40, temp_r3);
            return;
        }
        gabi::call<void>(0x0215FB88, temp_r3);
    }
}

VERIFY(0x0217AB74, func_0217AB74);
