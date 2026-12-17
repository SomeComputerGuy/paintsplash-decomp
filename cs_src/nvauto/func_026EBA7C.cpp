#include "paintsplash.h"

static void func_026EBA7C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026EBA7C, void, arg0, arg1);
    f32 fVar1;
    u32 uVar2;

    if (gabi::load<s8>((u32)(arg0 + 0x98)) == '\0') {
        fVar1 = gabi::load<f32>((u32)(arg1 + 4));
        gabi::store<f32>((u32)(arg0 + 0x8c), gabi::fsubs_ppc(gabi::load<f32>((u32)arg1), gabi::load<f32>((u32)(arg0 + 0x80))));
        gabi::store<f32>((u32)(arg0 + 0x90), gabi::fsubs_ppc(fVar1, gabi::load<f32>((u32)(arg0 + 0x84))));
        gabi::store<f32>((u32)(arg0 + 0x94), gabi::fsubs_ppc(gabi::load<f32>((u32)(arg1 + 8)), gabi::load<f32>((u32)(arg0 + 0x88))));
    }
    gabi::store<u32>((u32)(arg0 + 0x80), gabi::load<u32>((u32)arg1));
    gabi::store<u32>((u32)(arg0 + 0x84), gabi::load<u32>((u32)(arg1 + 4)));
    uVar2 = gabi::load<u32>((u32)(arg1 + 8));
    gabi::store<u8>((u32)(arg0 + 0x98), 0u);
    gabi::store<u32>((u32)(arg0 + 0x88), uVar2);
    return;
}

VERIFY(0x026EBA7C, func_026EBA7C);
