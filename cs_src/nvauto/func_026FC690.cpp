#include "paintsplash.h"

struct Frame_026FC690 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x1];
    u8 sp15[0x1];
    u8 sp16[0x1];
    u8 sp17[0x1];
    u8 sp18[0x1];
    u8 sp19[0x1];
    u8 sp1A[0x1];
    u8 sp1B[0x1];
    u8 sp1C[0x1];
    u8 sp1D[0x1];
    u8 sp1E[0xA];
    u8 sp28[0x14];
    u8 sp3C[0x8];
    u8 sp44[0x74];
};

static s32 func_026FC690(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x026FC690, s32, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_026FC690> frame;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 var_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    f32 callRet3;

    gabi::store<u8>(gabi::ea(frame.get()->sp14), 0u); gabi::store<u8>(gabi::ea(frame.get()->sp15), 0u); gabi::store<u8>(gabi::ea(frame.get()->sp16), 0u); gabi::store<u8>(gabi::ea(frame.get()->sp18), 0u); gabi::store<u8>(gabi::ea(frame.get()->sp17), 0u);
    callRet0 = gabi::call<s32>(0x026F681C, arg1, (s32)gabi::ea(frame.get()->sp8), gabi::load<s32>(arg3), gabi::load<s32>(arg3 + 4), gabi::load<s32>(arg3 + 8));
    if (callRet0 != 0) {
        callRet1 = gabi::call<s32>(0x026F6BE4, arg2, gabi::load<s32>(gabi::ea(frame.get()->spC)));
        gabi::call<void>(0x026F3BDC, (s32)gabi::ea(frame.get()->sp28), callRet1, 0);
        callRet2 = gabi::call<s32>(0x026F3D6C, (s32)gabi::ea(frame.get()->sp28), (s32)gabi::ea(frame.get()->sp3C));
        if (callRet2 != 0) {
            var_r3 = gabi::load<s32>(gabi::ea(frame.get()->sp44));
            if (var_r3 > 2) {
                var_r3 = 2;
            }
            temp_r3 = gabi::call<s32>(0x026F47CC, var_r3, gabi::load<s32>(arg3 + 0x14), gabi::load<s32>(arg3 + 0x18), gabi::load<s32>(arg3 + 0x1C), gabi::load<s32>(arg3 + 0x20));
            if (temp_r3 == 0) {
                return 0;
            }
            gabi::store<u8>(temp_r3 + 0x224, gabi::load<u8>(arg3 + 7));
            gabi::store<u8>(temp_r3 + 0x225, gabi::load<u8>(gabi::ea(frame.get()->sp19)));
            callRet3 = gabi::call<f32>(0x026FC658, (s32)gabi::load<u8>(arg3 + 0xB));
            gabi::store<f32>(temp_r3 + 0x22C, callRet3);
            gabi::store<f32>(temp_r3 + 0x228, gabi::fmuls_ppc((f32)(f64)gabi::load<u8>(gabi::ea(frame.get()->sp1A)), gabi::load<f32>(0x100ABF94u)));
            gabi::store<f32>(temp_r3 + 0x204, gabi::load<f32>(gabi::ea(frame.get()->sp10))); temp_r3_2 = temp_r3 + 0x10;
            gabi::call<void>(0x026F3F20, temp_r3_2, (s32)gabi::load<u8>(gabi::ea(frame.get()->sp14)));
            gabi::call<void>(0x026F3F38, temp_r3_2, (s32)gabi::load<u8>(gabi::ea(frame.get()->sp17)));
            gabi::call<void>(0x026F3F50, temp_r3_2, (s32)gabi::load<u8>(gabi::ea(frame.get()->sp15)));
            temp_r3_3 = temp_r3 + 0x10;
            gabi::call<void>(0x026F3F7C, temp_r3_3, (s32)gabi::load<u8>(gabi::ea(frame.get()->sp16)));
            gabi::call<void>(0x026F17E0, temp_r3_3, (s32)gabi::load<u8>(gabi::ea(frame.get()->sp18)));
            gabi::store<f32>(temp_r3 + 0x1FC, gabi::fdivs_ppc((f32)(f64)(gabi::load<s32>(arg3 + 0x10) + gabi::load<u8>(gabi::ea(frame.get()->sp1B)) - 0x40), gabi::load<f32>(0x100ABCE8u)));
            gabi::store<u8>(temp_r3 + 0x226, gabi::load<u8>(gabi::ea(frame.get()->sp1D))); gabi::store<u8>(temp_r3 + 0xB5, gabi::load<u8>(gabi::ea(frame.get()->sp1C))); gabi::store<u8>(temp_r3 + 0x227, gabi::load<u8>(gabi::ea(frame.get()->sp1E)));
            gabi::call<void>(0x026F51AC, temp_r3, (s32)gabi::ea(frame.get()->sp3C), gabi::load<s32>(arg3 + 0xC), 0);
            return temp_r3;
        }
    }
    return 0;
}

VERIFY(0x026FC690, func_026FC690);
