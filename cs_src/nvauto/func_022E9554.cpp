#include "paintsplash.h"

static void func_022E9554(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x022E9554, void, arg0, arg1, arg2, arg3);
    u8 uVar1;
    f32 fVar2;
    f32 fVar3;
    s32 iVar4;
    u32 uVar5;
    u32 puVar6;
    f64 dVar7;
    f64 dVar8;
    f64 dVar9;

    gabi::store<u32>((u32)(arg0 + 0x528), gabi::load<u32>((u32)(arg0 + 0x528)) | 0x40);
    gabi::call<void>(0x022637F0, arg0, arg2);
    iVar4 = gabi::call<s32>(0x021EED14, arg1);
    gabi::call<void>(0x022E859C, arg0, iVar4);
    gabi::call<void>(0x022654F4, arg0, 2);
    iVar4 = gabi::load<s32>((u32)(arg0 + 0x974));
    dVar7 = gabi::call<f64>(0x02260AEC, arg3);
    dVar8 = gabi::call<f64>(0x02260AF4, arg3);
    dVar9 = gabi::call<f64>(0x02260AFC, arg3);
    gabi::call_ptr<s32>(gabi::load<u32>((u32)(iVar4 + 0xb4)), dVar7, dVar8, dVar9, arg0);
    dVar7 = (f64)gabi::load<f32>(0x1003417Cu);
    gabi::call<void>(0x02261DA8, arg0, gabi::load<f32>(0x1003417Cu));
    gabi::call<void>(0x022609FC, arg0);
    fVar3 = gabi::load<f32>(0x10034100u);
    gabi::store<u32>((u32)(arg0 + 0xb60), 7u);
    fVar2 = gabi::load<f32>((u32)(gabi::load<s32>((u32)(arg0 + 0x978)) + 0x50));
    if (fVar2 == fVar3) {
        fVar2 = gabi::load<f32>(0x10034170u);
    }
    gabi::store<f32>((u32)(arg0 + 0xb44), fVar2);
    fVar2 = gabi::load<f32>((u32)(gabi::load<s32>((u32)(arg0 + 0x978)) + 0x54));
    if (fVar2 == fVar3) {
        fVar2 = gabi::load<f32>(0x10034174u);
    }
    gabi::store<f32>((u32)(arg0 + 0xb48), fVar2);
    gabi::call<void>(0x02257B94, arg0, gabi::load<s32>((u32)(arg0 + 0x978)));
    uVar5 = gabi::call<u32>(0x022D9420, gabi::load<s32>(0x100B5EF4u));
    gabi::store<u32>((u32)(arg0 + 0xb68), uVar5);
    gabi::store<u8>((u32)(arg0 + 0xc12), gabi::load<u8>((u32)(arg3 + 0xc12)));
    gabi::store<u8>((u32)(arg0 + 0xc1d), gabi::load<u8>((u32)(arg3 + 0xc1d)));
    gabi::call<void>(0x022E8914, arg3, arg0);
    gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg0 + 0x974)) + 0x184)), arg0);
    puVar6 = (u32)gabi::call<s32>(0x022613F0, arg3);
    gabi::store<u32>((u32)(arg0 + 0xa24), gabi::load<u32>(puVar6));
    gabi::store<u32>((u32)(arg0 + 0xa28), gabi::load<u32>(puVar6 + 1 * 4));
    uVar5 = gabi::load<u32>(puVar6 + 2 * 4);
    gabi::store<f32>((u32)(arg0 + 0xa30), (f32)dVar7);
    gabi::store<u32>((u32)(arg0 + 0xa2c), uVar5);
    gabi::call<void>(0x0228BC90, arg0, 0x40be);
    iVar4 = gabi::call<s32>(0x0225B5D8, arg0);
    gabi::store<u32>((u32)(iVar4 + 0x28), gabi::load<u32>((u32)(iVar4 + 0x28)) | 0x203);
    uVar5 = 0x10u; iVar4 = gabi::load<s32>((u32)(arg0 + 0x978));
    if (gabi::load<s8>((u32)(arg0 + 0xc12)) != '\0') {
        uVar5 = 4u;
    }
    gabi::store<u32>((u32)(arg0 + 0xb28), uVar5);
    gabi::store<s32>((u32)(arg0 + 0xb3c), (s32)gabi::load<s16>((u32)(iVar4 + 0x58)));
    gabi::store<s32>((u32)(arg0 + 0xb40), (s32)gabi::load<s16>((u32)(iVar4 + 0x5a)));
    uVar1 = gabi::load<u8>((u32)(iVar4 + 0x5c));
    gabi::store<u32>((u32)(arg0 + 0xb38), 0u);
    gabi::store<u8>((u32)(arg0 + 0xc15), uVar1);
    gabi::call<void>(0x0226F40C, arg0 + 0x67c, gabi::load<s32>((u32)(iVar4 + 8)));
    gabi::call<void>(0x02264E7C, arg0);
    gabi::store<u8>((u32)(arg0 + 0x649), 1u);
    gabi::call<void>(0x02263C48, arg0, -0x7ace7ffd);
    gabi::call<void>(0x02267D50, arg0);
    gabi::call<void>(0x02268A1C, arg0, arg1, 0);
    iVar4 = gabi::call<s32>(0x022E2384, gabi::load<s32>(0x100B507Cu), 1);
    gabi::call<void>(0x0226071C, arg0, iVar4);
    gabi::call<void>(0x0226634C, arg0);
    gabi::call<void>(0x022603B4, arg0);
    return;
}

VERIFY(0x022E9554, func_022E9554);
