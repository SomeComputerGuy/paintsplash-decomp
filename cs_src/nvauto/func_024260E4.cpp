#include "paintsplash.h"
#include "g_globals.h"

static void func_024260E4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024260E4, void, arg0);
    f32 fVar1;
    u32 uVar2;
    f64 dVar3;
    f64 dVar4;

    dVar3 = gabi::call<f64>(0x0243BE8C, (s32)g_100B5EDC.get());
    dVar4 = (f64)(f32)gabi::fsub_ppc(dVar3, (f64)(f32)(f64)(s32)(gabi::load<u32>((u32)(arg0 + 0xf8)) ^ 0x80000000u ^ 0x80000000u));
    dVar3 = gabi::call<f64>(0x0243BE94, (s32)g_100B5EDC.get());
    uVar2 = gabi::load<u32>(0x100464D4u); fVar1 = -(f32)gabi::fsub_ppc(dVar3, (f64)(f32)(f64)(s32)(gabi::load<u32>((u32)(arg0 + 0xfc)) ^ 0x80000000u ^ 0x80000000u));
    if (gabi::load<s8>((u32)(arg0 + 0x11e)) == '\0') {
        gabi::store<u32>((u32)(arg0 + 0x7c), gabi::load<u32>(0x100464D4u));
        gabi::store<u32>((u32)(arg0 + 0x80), uVar2);
        gabi::store<f32>((u32)(arg0 + 0x84), (f32)dVar4);
        gabi::store<f32>((u32)(arg0 + 0x88), (f32)dVar4);
        gabi::store<f32>((u32)(arg0 + 0x8c), (f32)dVar4);
        gabi::store<u32>((u32)(arg0 + 0x90), 4u);
        gabi::store<u32>((u32)(arg0 + 0x94), uVar2);
        gabi::store<u32>((u32)(arg0 + 0x98), uVar2);
        gabi::store<f32>((u32)(arg0 + 0x9c), fVar1);
        gabi::store<f32>((u32)(arg0 + 0xa0), fVar1);
        gabi::store<f32>((u32)(arg0 + 0xa4), fVar1);
        gabi::store<u32>((u32)(arg0 + 0xa8), 4u);
    }
    return;
}

VERIFY(0x024260E4, func_024260E4);
