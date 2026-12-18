#include "paintsplash.h"

static void func_021E9FD8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x021E9FD8, void, arg0, arg1, arg2, arg3);
    f32 fVar1;

    gabi::call<void>(0x021E9F08, arg0);
    gabi::store<u32>((u32)(arg0 + 0x14), gabi::load<u32>((u32)arg1));
    gabi::store<u32>((u32)(arg0 + 0x18), gabi::load<u32>((u32)(arg1 + 4)));
    gabi::store<u32>((u32)(arg0 + 0x1c), gabi::load<u32>((u32)(arg1 + 8)));
    gabi::store<u32>((u32)(arg0 + 0x20), gabi::load<u32>((u32)arg2));
    gabi::store<u32>((u32)(arg0 + 0x24), gabi::load<u32>((u32)(arg2 + 4)));
    fVar1 = gabi::load<f32>((u32)(arg2 + 8));
    gabi::store<f32>((u32)(arg0 + 0x28), fVar1);
    gabi::store<s32>((u32)(arg0 + 0x10), arg3);
    gabi::store<f32>((u32)(arg0 + 0x34), gabi::fsubs_ppc(gabi::load<f32>((u32)(arg0 + 0x1c)), fVar1));
    gabi::store<f32>((u32)(arg0 + 0x30), gabi::fsubs_ppc(gabi::load<f32>((u32)(arg0 + 0x18)), gabi::load<f32>((u32)(arg0 + 0x24))));
    gabi::store<f32>((u32)(arg0 + 0x2c), gabi::fsubs_ppc(gabi::load<f32>((u32)(arg0 + 0x14)), gabi::load<f32>((u32)(arg0 + 0x20))));
    return;
}

VERIFY(0x021E9FD8, func_021E9FD8);
