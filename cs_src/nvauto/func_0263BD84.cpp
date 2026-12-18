#include "paintsplash.h"

struct Frame_0263BD84 {
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x8];
    u8 sp2C[0x4];
    u8 sp30[0x8];
    u8 sp38[0x4];
    u8 sp3C[0x8];
};

static void func_0263BD84(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0263BD84, void, arg0);
    gabi::Local<Frame_0263BD84> frame;
    u32 pfVar1;
    f64 dVar2;
    f32 sp8;
    f32 spC;

    dVar2 = (f64)gabi::load<f32>(0x10166A4Cu); sp8 = gabi::load<f32>(0x10166A44u); spC = gabi::load<f32>(0x10166A48u);
    if (gabi::load<s8>((u32)(arg0 + 0x15)) != '\0') {
        dVar2 = -dVar2; sp8 = gabi::fmuls_ppc(gabi::load<f32>(0x10166A44u), gabi::load<f32>(0x1009309Cu)); spC = gabi::fmuls_ppc(gabi::load<f32>(0x10166A48u), gabi::load<f32>(0x1009309Cu));
    }
    pfVar1 = (u32)gabi::call<s32>(0x026618A4, gabi::load<s32>((u32)(arg0 + 0x1c)));
    gabi::store<f32>(gabi::ea(frame.get()->sp20), gabi::load<f32>(pfVar1)); gabi::store<f32>(gabi::ea(frame.get()->sp24), gabi::load<f32>(pfVar1 + 1 * 4)); gabi::store<f32>(gabi::ea(frame.get()->sp30), spC); gabi::store<f32>(gabi::ea(frame.get()->sp2C), sp8);
    gabi::store<f32>(gabi::ea(frame.get()->sp14), gabi::fadds_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp20)), sp8));
    gabi::store<f32>(gabi::ea(frame.get()->sp18), gabi::fadds_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp24)), spC));
    gabi::store<f32>(gabi::ea(frame.get()->sp1C), (f32)gabi::fadd_ppc((f64)gabi::load<f32>(pfVar1 + 2 * 4), dVar2));
    gabi::store<f32>(gabi::ea(frame.get()->sp38), gabi::load<f32>(gabi::ea(frame.get()->sp14)));
    gabi::store<f32>(gabi::ea(frame.get()->sp3C), gabi::load<f32>(gabi::ea(frame.get()->sp18)));
    gabi::call<void>(0x02661888, gabi::load<s32>((u32)(arg0 + 0x1c)), (s32)gabi::ea(frame.get()->sp14));
    return;
}

VERIFY(0x0263BD84, func_0263BD84);
