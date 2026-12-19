#include "paintsplash.h"

struct Frame_023C4E54 {
    u8 sp10[0x4];
    u8 sp14[0x2];
    u8 sp16[0x12];
};

static f32 func_023C4E54(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023C4E54, f32, arg0, arg1);
    gabi::Local<Frame_023C4E54> frame;
    f32 temp_f9;
    f32 var_f10;
    f32 var_f31;
    u32 temp_r3;
    u32 temp_r6;

    gabi::call<void>(0x02697D44, (s32)gabi::ea(frame.get()->sp10));
    temp_r3 = gabi::load<u32>(gabi::load<u32>(arg0 + 0x14) + 0x24);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x8C), temp_r3, gabi::ea(frame.get()->sp10), arg1);
    temp_r6 = gabi::load<u32>(arg0 + 0x14);
    temp_f9 = gabi::fmuls_ppc(gabi::load<f32>(temp_r6 + gabi::load<s32>(temp_r6 + 0x3C) * 4 + 0x40), gabi::load<f32>(temp_r6 + 0xC));
    if ((s32)gabi::load<u8>(temp_r6 + 0x28) != 0) {
        var_f31 = gabi::load<f32>(temp_r6 + 0x20);
        var_f10 = gabi::fmadds(gabi::fnmsubs((f32)(f64)gabi::load<u8>(gabi::ea(frame.get()->sp16)), temp_f9, var_f31), gabi::load<f32>(0x100409BCu), gabi::fmuls_ppc((f32)(f64)(s8)gabi::load<u8>(gabi::ea(frame.get()->sp14)), temp_f9));
        if (arg1 != 0x20) {
            goto block_4;
        }
    } else {
        var_f31 = gabi::fmuls_ppc((f32)(f64)gabi::load<u8>(gabi::ea(frame.get()->sp16)), temp_f9); var_f10 = gabi::fmuls_ppc((f32)(f64)(s8)gabi::load<u8>(gabi::ea(frame.get()->sp14)), temp_f9);
        if (arg1 != 0x20) {
block_4:
            gabi::call<void>(0x023C48C8, arg0, (s32)gabi::ea(frame.get()->sp10), gabi::fadds_ppc(gabi::load<f32>(temp_r6 + 0x14), var_f10));
        }
    }
    gabi::store<f32>(gabi::load<u32>(arg0 + 0x14) + 0x14, gabi::fadds_ppc(gabi::load<f32>(gabi::load<u32>(arg0 + 0x14) + 0x14), var_f31));
    return var_f31;
}

VERIFY(0x023C4E54, func_023C4E54);
