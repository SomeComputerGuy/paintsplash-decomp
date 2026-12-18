#include "paintsplash.h"

struct Frame_0216355C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_0216355C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0216355C, void, arg0);
    gabi::Local<Frame_0216355C> frame;
    s32 iVar1;
    s32 iVar2;
    s32 iVar3;
    f64 dVar4;
    f64 dVar5;

    dVar4 = (f64)gabi::load<f32>(0x1001BA98u); dVar5 = (f64)gabi::load<f32>(0x1001BA9Cu); iVar3 = 10; iVar1 = arg0;
    do {
        if (gabi::load<s32>((u32)(iVar1 + 0x38)) != 0) {
            iVar2 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(iVar1 + 0x38)) + 0x24)) + 0xbc)));
            if (iVar2 != 0) {
                gabi::store<f32>(gabi::ea(frame.get()->sp10), (f32)dVar4); gabi::store<f32>(gabi::ea(frame.get()->sp8), (f32)dVar4); gabi::store<f32>(gabi::ea(frame.get()->spC), (f32)dVar4); gabi::store<f32>(gabi::ea(frame.get()->sp14), (f32)dVar4);
                iVar2 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(iVar1 + 0x38)) + 0x24)) + 0xbc)), gabi::load<u32>((u32)(iVar1 + 0x38)));
                gabi::call<void>(0x0239BDEC, iVar2, (s32)gabi::ea(frame.get()->sp8));
                iVar2 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(iVar1 + 0x38)) + 0x24)) + 0xbc)));
                gabi::call<void>(0x0239B684, iVar2, (f32)dVar4);
                if (gabi::load<s32>((u32)(iVar1 + 0x4c)) == 1) {
                    if (gabi::load<f32>((u32)(arg0 + 0x57d4)) != gabi::load<f32>((u32)(arg0 + 0x57d8))) {
                        gabi::store<f32>((u32)(arg0 + 0x57d4), gabi::load<f32>((u32)(arg0 + 0x57d8)));
                    }
                    iVar2 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(iVar1 + 0x38)) + 0x24)) + 0xbc)));
                    gabi::call<void>(0x0239B684, iVar2, (f32)gabi::fsub_ppc(dVar5, (f64)gabi::load<f32>((u32)(arg0 + 0x57d4))));
                }
            }
        }
        iVar3 = iVar3 + -1; iVar1 = iVar1 + 0x28;
    } while (iVar3 != 0);
    gabi::store<u8>((u32)(arg0 + 0x5824), 0u);
    return;
}

VERIFY(0x0216355C, func_0216355C);
