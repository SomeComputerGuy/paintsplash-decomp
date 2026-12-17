#include "paintsplash.h"

struct Frame_026630E4 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x8];
};

static void func_026630E4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026630E4, void, arg0, arg1);
    gabi::Local<Frame_026630E4> frame;
    f32 temp_f13;
    s32 temp_r3_2;
    u32 temp_r3;

    if ((s32)gabi::load<u8>(arg0 + 4) == 0) {
        temp_r3 = (u32)gabi::call<s32>(0x026618EC, gabi::load<s32>(arg0));
        gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::load<f32>(temp_r3)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r3 + 4)); temp_r3_2 = gabi::load<s32>(arg0);
        temp_f13 = __builtin_fabsf(gabi::load<f32>(gabi::ea(frame.get()->sp8)));
        gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(temp_r3 + 8));
        if (arg1 != 0) {
            gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::fmuls_ppc(temp_f13, gabi::load<f32>(0x1009515Cu)));
            gabi::call<void>(0x026618D0, temp_r3_2, (s32)gabi::ea(frame.get()->sp8));
            return;
        }
        gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::fmuls_ppc(temp_f13, gabi::load<f32>(0x10095160u)));
        gabi::call<void>(0x026618D0, temp_r3_2, (s32)gabi::ea(frame.get()->sp8));
    }
}

VERIFY(0x026630E4, func_026630E4);
