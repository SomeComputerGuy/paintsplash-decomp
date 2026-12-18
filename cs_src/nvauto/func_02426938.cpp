#include "paintsplash.h"

static void func_02426938(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02426938, void, arg0, arg1, arg2);
    f32 fVar1;
    s32 arg3;
    f64 dVar2;

    if (arg1 == 0) {
        arg1 = gabi::call<s32>(0x023855E0, gabi::load<s32>(0x100B5EC8u), 0x100465d4);
    }
    gabi::store<s32>((u32)(arg0 + 0x26c), arg1);
    arg3 = 0x10046608;
    if (arg2 != 0) {
        arg3 = 0x100465e8;
    }
    gabi::call<void>(0x0262FC28, arg0 + 0x160, 0, arg1, arg3);
    gabi::call<void>(0x0262FE84, arg0 + 0x160);
    gabi::call<void>(0x02631F64, arg0 + 0x160, 0x100465cc, 0, 0, 0);
    gabi::call<void>(0x02631A74, arg0 + 0x160);
    gabi::store<s8>((u32)(arg0 + 0x269), (s8)arg2);
    gabi::store<u32>((u32)(arg0 + 0x54), 0u);
    gabi::store<u8>((u32)(arg0 + 0x268), 0u);
    fVar1 = gabi::load<f32>(0x100464D4u); dVar2 = (f64)gabi::load<f32>(0x100464D4u);
    gabi::store<u32>((u32)(arg0 + 0x25c), gabi::load<u32>(0x100464F0u));
    gabi::store<f32>((u32)(arg0 + 0x260), fVar1);
    gabi::store<f32>((u32)(arg0 + 0x264), fVar1);
    gabi::store<f32>((u32)(arg0 + 600), fVar1);
    gabi::call<void>(0x02426818, arg0);
    gabi::store<u32>((u32)(arg0 + 0x13c), 0u);
    gabi::store<u32>((u32)(arg0 + 0xe4), 0u);
    gabi::store<u32>((u32)(arg0 + 0x68), 0u);
    gabi::store<u32>((u32)(arg0 + 0x90), 0u);
    gabi::store<u32>((u32)(arg0 + 0x10c), 0u);
    gabi::store<f32>((u32)(arg0 + 0xe8), (f32)dVar2);
    gabi::store<u32>((u32)(arg0 + 0x138), 0xffffffffu);
    gabi::store<u32>((u32)(arg0 + 0x134), 0xffffffffu);
    gabi::store<f32>((u32)(arg0 + 0x140), (f32)dVar2);
    gabi::store<u32>((u32)(arg0 + 0x154), 4u);
    gabi::store<u8>((u32)(arg0 + 0x273), 1u);
    gabi::store<u32>((u32)(arg0 + 0x15c), 0xffffffffu);
    gabi::store<f32>((u32)(arg0 + 0x150), (f32)dVar2);
    gabi::store<u32>((u32)(arg0 + 0x158), 0xffffffffu);
    gabi::store<u32>((u32)(arg0 + 0xb4), 0u);
    gabi::store<f32>((u32)(arg0 + 0x14c), (f32)dVar2);
    gabi::store<f32>((u32)(arg0 + 0x148), (f32)dVar2);
    gabi::store<u32>((u32)(arg0 + 0xb8), 0u);
    gabi::store<u8>((u32)(arg0 + 0x270), 0u);
    gabi::store<u32>((u32)(arg0 + 0xe0), 0u);
    gabi::store<u8>((u32)(arg0 + 0x271), 0u);
    gabi::store<u32>((u32)(arg0 + 0x130), 0u);
    gabi::store<f32>((u32)(arg0 + 0x144), (f32)dVar2);
    gabi::store<u8>((u32)(arg0 + 0x272), 0u);
    gabi::store<u8>((u32)(arg0 + 100), 1u);
    gabi::store<f32>((u32)(arg0 + 0xbc), (f32)dVar2);
    return;
}

VERIFY(0x02426938, func_02426938);
