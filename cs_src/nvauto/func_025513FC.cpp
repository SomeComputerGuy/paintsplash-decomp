#include "paintsplash.h"

struct Frame_025513FC {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
};

static void func_025513FC()
{
    PAINTSPLASH_FUNC(0x025513FC, void);
    gabi::Local<Frame_025513FC> frame;
    s32 iVar1;
    f64 dVar2;

    iVar1 = gabi::call<s32>(0x02375E90, gabi::load<s32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>(0x100B5EECu) + 0x188)) + 4)), 0x10077edc);
    if (iVar1 != 0) {
        dVar2 = (f64)gabi::load<f32>(0x10077ED8u); gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::load<f32>(0x10077ED8u)); gabi::store<f32>(gabi::ea(frame.get()->sp10), gabi::load<f32>(0x10077ED8u)); gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::load<f32>(0x10077ED8u));
        gabi::call<void>(0x02370D28, iVar1, (s32)gabi::ea(frame.get()->sp8));
        gabi::store<f32>(gabi::ea(frame.get()->spC), (f32)dVar2); gabi::store<f32>(gabi::ea(frame.get()->sp8), (f32)dVar2); gabi::store<f32>(gabi::ea(frame.get()->sp10), (f32)dVar2);
        gabi::call<void>(0x02370D44, iVar1, (s32)gabi::ea(frame.get()->sp8));
        gabi::store<f32>(gabi::ea(frame.get()->sp14), (f32)dVar2);
        gabi::call<void>(0x02370D60, iVar1, (s32)gabi::ea(frame.get()->sp14));
        gabi::store<f32>(gabi::ea(frame.get()->sp14), (f32)dVar2); gabi::store<u32>(gabi::ea(frame.get()->sp18), gabi::load<u32>(0x10077E78u));
        gabi::call<void>(0x02370D6C, iVar1, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp18));
    }
    iVar1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<u32>((u32)(iVar1 + 0x14), 1u);
    return;
}

VERIFY(0x025513FC, func_025513FC);
