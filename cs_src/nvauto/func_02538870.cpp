#include "paintsplash.h"

struct Frame_02538870 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
    u8 sp28[0x4];
    u8 sp2C[0x4];
    u8 sp30[0x4];
    u8 sp34[0x8];
};

static void func_02538870(s32 arg0, s32 arg1, s32 arg2, f32 arg3)
{
    PAINTSPLASH_FUNC(0x02538870, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_02538870> frame;
    s32 iVar1;
    f64 dVar2;

    dVar2 = (f64)gabi::load<f32>(0x100735D0u); gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::load<f32>(0x100735D0u)); gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::load<f32>(0x100735D0u)); gabi::store<f32>(gabi::ea(frame.get()->sp10), gabi::load<f32>(0x100735D0u));
    gabi::call<void>(0x02413868, (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->sp10), gabi::load<f32>(0x100735D4u), arg3);
    gabi::store<u32>(gabi::ea(frame.get()->sp14), gabi::load<u32>((u32)arg1)); gabi::store<u32>(gabi::ea(frame.get()->sp18), gabi::load<u32>((u32)(arg1 + 4))); gabi::store<u32>(gabi::ea(frame.get()->sp1C), gabi::load<u32>((u32)(arg1 + 8)));
    gabi::store<f32>(gabi::ea(frame.get()->sp20), gabi::load<f32>(gabi::ea(frame.get()->sp8)));
    gabi::store<f32>(gabi::ea(frame.get()->sp24), gabi::load<f32>(gabi::ea(frame.get()->spC)));
    gabi::store<f32>(gabi::ea(frame.get()->sp28), gabi::load<f32>(gabi::ea(frame.get()->sp10)));
    gabi::store<u32>(gabi::ea(frame.get()->sp2C), gabi::load<u32>((u32)arg2)); gabi::store<u32>(gabi::ea(frame.get()->sp30), gabi::load<u32>((u32)(arg2 + 4))); gabi::store<u32>(gabi::ea(frame.get()->sp34), gabi::load<u32>((u32)(arg2 + 8)));
    iVar1 = gabi::call<s32>(0x0211E564, arg0);
    gabi::call<void>(0x022AAE54, iVar1, 1, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp20), (s32)gabi::ea(frame.get()->sp2C), (f32)dVar2);
    iVar1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<u32>((u32)(iVar1 + 0x14), 1u);
    return;
}

VERIFY(0x02538870, func_02538870);
