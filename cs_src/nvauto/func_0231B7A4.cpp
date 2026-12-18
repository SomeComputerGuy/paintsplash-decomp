#include "paintsplash.h"

static void func_0231B7A4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0231B7A4, void, arg0, arg1);
    u32 uVar1;
    u32 arg1_00;
    s32 iVar2;
    u32 uVar3;
    u32 uVar4;
    u32 uVar5;

    gabi::call<void>(0x022654F4, arg0, 0);
    arg1_00 = gabi::call<u32>(0x021EEC98, gabi::load<s32>((u32)(arg1 + 4)));
    gabi::call<void>(0x0231B5FC, arg0, (s32)arg1_00);
    gabi::call<void>(0x022637F0, arg0, gabi::load<s32>((u32)arg1));
    gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg0 + 0x974)) + 0xb4)), (f64)gabi::load<f32>((u32)(arg1 + 8)), (f64)gabi::load<f32>((u32)(arg1 + 0xc)), (f64)gabi::load<f32>((u32)(arg1 + 0x10)), arg0);
    gabi::call<void>(0x0226F40C, arg0 + 0x67c, gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x978)) + 8)));
    gabi::call<void>(0x02264E7C, arg0);
    iVar2 = gabi::call<s32>(0x02264E6C, arg0);
    iVar2 = gabi::call<s32>(0x0231B608, arg0, iVar2);
    gabi::call<void>(0x02263B54, iVar2, 0x100377a0, 0);
    if (gabi::load<s32>((u32)(arg0 + 0xc78)) == 0) {
        uVar3 = gabi::call<u32>(0x0220AFC8, 0);
        gabi::store<u32>((u32)(arg0 + 0xc78), uVar3);
    }
    gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg0 + 0x974)) + 0x184)), arg0);
    gabi::call<void>(0x02261DA8, arg0, gabi::load<f32>((u32)(arg1 + 0x14)));
    gabi::call<void>(0x02263AE4, arg0, 0x1003778c);
    gabi::call<void>(0x02263A6C, arg0, 0x10037780);
    gabi::call<void>(0x02263BD0, arg0, 0x100377b0);
    uVar1 = gabi::load<u32>((u32)(arg0 + 0x290)); uVar5 = gabi::load<u32>((u32)(arg0 + 0x28c));
    gabi::store<u32>((u32)(arg0 + 0xb14), uVar1);
    gabi::store<u32>((u32)(arg0 + 0xb04), uVar5);
    uVar4 = gabi::load<u32>((u32)(arg0 + 0x288));
    gabi::store<u32>((u32)(arg0 + 0xb10), uVar5);
    gabi::store<u8>((u32)(arg0 + 0x4e6), 1u);
    gabi::store<u32>((u32)(arg0 + 0xb08), uVar1);
    gabi::store<u8>((u32)(arg0 + 0xc80), 1u);
    gabi::store<u32>((u32)(arg0 + 0xb0c), uVar4);
    uVar3 = gabi::load<u32>(0x10037740u);
    gabi::store<u32>((u32)(arg0 + 0xaf4), uVar4);
    gabi::store<u32>((u32)(arg0 + 0x4e0), uVar3);
    gabi::store<u8>((u32)(arg0 + 0x447), 1u);
    gabi::store<u32>((u32)(arg0 + 0xb00), uVar4);
    gabi::store<u8>((u32)(arg0 + 0x406), 1u);
    gabi::store<u32>((u32)(arg0 + 0xaf8), uVar5);
    uVar3 = gabi::load<u32>(0x1003773Cu);
    gabi::store<u32>((u32)(arg0 + 0xafc), uVar1);
    gabi::store<u32>((u32)(arg0 + 0xb20), uVar3);
    gabi::call<void>(0x02264D88, arg0);
    gabi::store<u8>((u32)(arg0 + 0xcc4), 0u);
    gabi::store<u32>((u32)(arg0 + 0xc58), 0u);
    gabi::store<u32>((u32)(arg0 + 0xc5c), 0u);
    gabi::store<u32>((u32)(arg0 + 0xc60), 0u);
    gabi::store<u32>((u32)(arg0 + 0xc64), 0u);
    gabi::store<u8>((u32)(arg0 + 0xcc6), 0u);
    gabi::store<u32>((u32)(arg0 + 0xcc8), 0u);
    gabi::store<u8>((u32)(arg0 + 0xcc5), 0u);
    gabi::store<u32>((u32)(arg0 + 0xc54), 0u);
    gabi::store<u32>((u32)(arg0 + 0xccc), 0u);
    gabi::store<u32>((u32)(arg0 + 0xc68), 0u);
    gabi::call<void>(0x02263C50, arg0, 0x111010d);
    gabi::call<void>(0x0231B610, arg0);
    gabi::store<u8>((u32)(arg0 + 0x649), 1u);
    gabi::call<void>(0x02263C48, arg0, 0x111010d);
    gabi::call<void>(0x02267D50, arg0);
    gabi::call<void>(0x02267DB4, arg0);
    gabi::call<void>(0x02268A1C, arg0, gabi::load<s32>((u32)(arg1 + 4)), 0);
    return;
}

VERIFY(0x0231B7A4, func_0231B7A4);
