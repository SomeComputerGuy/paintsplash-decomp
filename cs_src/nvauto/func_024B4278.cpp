#include "paintsplash.h"
#include "g_globals.h"

struct Frame_024B4278 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x8];
};

static void func_024B4278(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5)
{
    PAINTSPLASH_FUNC(0x024B4278, void, arg0, arg1, arg2, arg3, arg4, arg5);
    gabi::Local<Frame_024B4278> frame;
    s32 iVar1;
    f64 dVar2;
    f64 dVar3;
    f64 dVar4;

    dVar4 = (f64)arg2; dVar3 = (f64)arg1; dVar2 = (f64)arg0; gabi::store<f32>(gabi::ea(frame.get()->sp14), arg3); gabi::store<f32>(gabi::ea(frame.get()->sp18), arg4);
    gabi::store<f32>(gabi::ea(frame.get()->sp1C) + 0 * 4, arg5);
    iVar1 = gabi::call<s32>(0x02375E90, gabi::load<s32>((u32)(gabi::load<s32>((u32)((s32)g_100B5F40.get() + 0x7c)) + 0x24)), 0x10058b80);
    if (iVar1 != 0) {
        gabi::store<f32>(gabi::ea(frame.get()->sp8), (f32)dVar2); gabi::store<f32>(gabi::ea(frame.get()->spC), (f32)dVar3); gabi::store<f32>(gabi::ea(frame.get()->sp10), (f32)dVar4);
        gabi::call<void>(0x02370D28, iVar1, (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x02370D60, iVar1, (s32)gabi::ea(frame.get()->sp14));
        gabi::call<void>(0x02370D6C, iVar1, (s32)gabi::ea(frame.get()->sp18), (s32)gabi::ea(frame.get()->sp1C));
    }
    iVar1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<u32>((u32)(iVar1 + 0x14), 1u);
    return;
}

VERIFY(0x024B4278, func_024B4278);
