#include "paintsplash.h"

struct Frame_025065D0 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
};

static void func_025065D0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025065D0, void, arg0, arg1);
    gabi::Local<Frame_025065D0> frame;
    s32 iVar1;
    f64 dVar2;

    dVar2 = (f64)gabi::load<f32>(0x10069558u); gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::load<f32>(0x10069558u)); gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::load<f32>(0x10069558u)); gabi::store<f32>(gabi::ea(frame.get()->sp10), gabi::load<f32>(0x10069558u));
    iVar1 = gabi::call<s32>(0x02362354, gabi::load<s32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>(0x100B5EECu) + 0x188)) + 4)), (s32)gabi::ea(frame.get()->sp8), arg1);
    if (iVar1 == 0) {
        gabi::store<f32>(gabi::ea(frame.get()->sp10), (f32)dVar2); gabi::store<f32>(gabi::ea(frame.get()->spC), (f32)dVar2); gabi::store<f32>(gabi::ea(frame.get()->sp8), (f32)dVar2);
    }
    iVar1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<u32>((u32)(iVar1 + 0x14), 1u);
    gabi::store<f32>((u32)arg0, gabi::load<f32>(gabi::ea(frame.get()->sp8)));
    gabi::store<f32>((u32)(arg0 + 4), gabi::load<f32>(gabi::ea(frame.get()->spC)));
    gabi::store<f32>((u32)(arg0 + 8), gabi::load<f32>(gabi::ea(frame.get()->sp10)));
    return;
}

VERIFY(0x025065D0, func_025065D0);
