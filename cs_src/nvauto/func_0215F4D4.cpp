#include "paintsplash.h"

struct Frame_0215F4D4 {
    u8 sp2C[0x4];
    u8 sp30[0x4];
    u8 sp34[0x4];
    u8 sp38[0x4];
    u8 sp3C[0x4];
    u8 sp40[0x4];
    u8 sp44[0x4];
    u8 sp48[0x4];
    u8 sp4C[0x4];
};

static void func_0215F4D4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0215F4D4, void, arg0);
    gabi::Local<Frame_0215F4D4> frame;
    f32 fVar1;
    u32 piVar2;
    s32 arg0_00;
    f64 dVar3;

    gabi::call<void>(0x02152760, arg0);
    fVar1 = gabi::load<f32>(0x1001B98Cu); dVar3 = (f64)gabi::load<f32>(0x1001B98Cu);
    gabi::store<f32>((u32)(arg0 + 0x278), gabi::load<f32>(0x1001B98Cu));
    gabi::store<f32>((u32)(arg0 + 0x27c), fVar1);
    piVar2 = gabi::call<u32>(0x022AE1C8, 0);
    gabi::store<u32>((u32)(arg0 + 0x280), piVar2);
    arg0_00 = gabi::call<s32>(0x022AF7E4, 0);
    gabi::store<u32>(gabi::ea(frame.get()->sp44), gabi::load<u32>(0x1001B9A4u)); gabi::store<u32>(gabi::ea(frame.get()->sp34), gabi::load<u32>(0x1001B998u)); gabi::store<u32>(gabi::ea(frame.get()->sp2C), gabi::load<u32>(0x1001B994u)); gabi::store<f32>(gabi::ea(frame.get()->sp30), (f32)dVar3); gabi::store<f32>(gabi::ea(frame.get()->sp3C), (f32)dVar3);
    gabi::store<s32>((u32)(arg0 + 0x284), arg0_00);
    gabi::store<u32>(gabi::ea(frame.get()->sp38), gabi::load<u32>(0x1001B99Cu));
    gabi::store<u32>(gabi::ea(frame.get()->sp48), gabi::load<u32>(gabi::ea(frame.get()->sp44)));
    gabi::store<u32>(gabi::ea(frame.get()->sp4C), gabi::load<u32>(gabi::ea(frame.get()->sp44)));
    gabi::store<u32>(gabi::ea(frame.get()->sp40), gabi::load<u32>(0x1001B9A0u));
    gabi::call<void>(0x022AEA44, arg0_00, 0x1001b9a8, 0, (s32)gabi::ea(frame.get()->sp2C), (s32)gabi::ea(frame.get()->sp38), (s32)gabi::ea(frame.get()->sp44), gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 0x278)), gabi::load<f32>((u32)(arg0 + 0x27c))));
    return;
}

VERIFY(0x0215F4D4, func_0215F4D4);
