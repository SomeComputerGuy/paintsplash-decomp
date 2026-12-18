#include "paintsplash.h"

static void func_0263B73C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0263B73C, void, arg0, arg1, arg2);
    f32 fVar1;
    f32 fVar2;
    u32 puVar3;
    s32 iVar4;
    u32 pfVar5;

    if (arg1 == 0) {
        iVar4 = gabi::load<s32>((u32)(arg0 + 0x1c));
        gabi::store<u8>((u32)(iVar4 + 0x288), 1u);
        gabi::store<u8>((u32)(iVar4 + 0x289), 1u);
        gabi::call<void>(0x02661578, gabi::load<s32>((u32)(arg0 + 0x1c)), 0x10093094, 1);
        gabi::store<u32>((u32)(arg0 + 8), 0u);
        gabi::store<u32>((u32)(arg0 + 0x10), 0xffffffffu);
        gabi::store<u8>((u32)(arg0 + 0x14), 0u);
        gabi::call<void>(0x0263B5E0, arg0, arg2 ^ 1);
    } else if (arg1 == 1) {
        gabi::call<void>(0x02661578, gabi::load<s32>((u32)(arg0 + 0x1c)), 0x10093090, 1);
        gabi::store<u32>((u32)(arg0 + 8), 1u);
        gabi::store<u32>((u32)(arg0 + 0x10), 0xffffffffu);
        gabi::store<u8>((u32)(arg0 + 0x14), 0u);
        gabi::call<void>(0x0263B5E0, arg0, arg2 ^ 1);
    } else {
        if (arg1 == 2) {
            puVar3 = (u32)gabi::call<s32>(0x026618A4, gabi::load<s32>((u32)(arg0 + 0x1c)));
            gabi::store<u32>((u32)(arg0 + 0x20), gabi::load<u32>(puVar3));
            gabi::store<u32>((u32)(arg0 + 0x24), gabi::load<u32>(puVar3 + 1 * 4));
            pfVar5 = 0x10166a44u;
            gabi::store<u32>((u32)(arg0 + 0x28), gabi::load<u32>(puVar3 + 2 * 4));
            if (gabi::load<s32>((u32)(arg0 + 0x18)) == 0) {
                pfVar5 = 0x10166a50u;
            }
            fVar1 = gabi::load<f32>(pfVar5); fVar2 = gabi::load<f32>(pfVar5 + 1 * 4);
            gabi::store<f32>((u32)(arg0 + 0x34), gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 0x34)), gabi::load<f32>(pfVar5 + 2 * 4)));
            gabi::store<f32>((u32)(arg0 + 0x2c), gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 0x2c)), fVar1));
            gabi::store<f32>((u32)(arg0 + 0x30), gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 0x30)), fVar2));
        }
        gabi::store<s32>((u32)(arg0 + 8), arg1);
        gabi::store<u32>((u32)(arg0 + 0x10), 0xffffffffu);
        gabi::store<u8>((u32)(arg0 + 0x14), 0u);
        gabi::call<void>(0x0263B5E0, arg0, arg2 ^ 1);
    }
    return;
}

VERIFY(0x0263B73C, func_0263B73C);
