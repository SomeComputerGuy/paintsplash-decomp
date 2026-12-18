#include "paintsplash.h"

struct Frame_023B4338 {
    u8 sp8[0xC];
};

static void func_023B4338(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023B4338, void, arg0, arg1);
    gabi::Local<Frame_023B4338> frame;
    f64 dVar1;
    f64 dVar2;
    f64 dVar3;

    dVar2 = (f64)gabi::load<f32>((u32)arg1); dVar3 = (f64)gabi::load<f32>((u32)(arg1 + 4)); dVar1 = (f64)gabi::load<f32>((u32)(arg1 + 8));
    gabi::call<void>(0x0274D65C, (s32)gabi::ea(frame.get()->sp8), 0xc);
    gabi::store<f32>((u32)arg0, (f32)dVar2);
    gabi::store<f32>((u32)(arg0 + 4), (f32)dVar3);
    gabi::store<f32>((u32)(arg0 + 8), (f32)dVar1);
    return;
}

VERIFY(0x023B4338, func_023B4338);
