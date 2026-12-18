#include "paintsplash.h"

static void func_02285B20(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02285B20, void, arg0, arg1, arg2);
    u32 uVar1;
    u32 piVar2;
    s32 iVar3;
    s32 arg0_00;
    f64 dVar4;

    gabi::store<s32>((u32)(arg1 + 0x1c), arg2);
    uVar1 = gabi::load<u32>((u32)(arg2 + 0x50));
    if (uVar1 == 0) {
        gabi::store<u32>((u32)(arg1 + 4), 1u);
        piVar2 = (u32)gabi::call<s32>(0x02285544, arg2);
        arg0_00 = gabi::load<s32>(piVar2);
    } else if (uVar1 == 1) {
        gabi::store<u32>((u32)(arg1 + 4), 1u);
        piVar2 = (u32)gabi::call<s32>(0x02285544, arg2);
        arg0_00 = gabi::load<s32>(piVar2);
    } else {
        if (uVar1 != 3) {
            if (uVar1 < 5) {
                return;
            }
            if (uVar1 < 7) {
                gabi::store<u32>((u32)(arg1 + 4), 0u);
                return;
            }
            return;
        }
        gabi::store<u32>((u32)(arg1 + 4), 1u);
        piVar2 = (u32)gabi::call<s32>(0x02285544, arg2);
        arg0_00 = gabi::load<s32>(piVar2);
    }
    if (arg0_00 != 0) {
        iVar3 = gabi::call<s32>(0x02262800, arg0_00);
        gabi::store<u32>((u32)(arg1 + 8), gabi::load<u32>((u32)(iVar3 + 0xc)));
        gabi::store<u32>((u32)(arg1 + 0xc), gabi::load<u32>((u32)(iVar3 + 0x10)));
        gabi::store<u32>((u32)(arg1 + 0x10), gabi::load<u32>((u32)(iVar3 + 0x14)));
        dVar4 = gabi::call<f64>(0x022633DC, arg0_00);
        gabi::store<f32>((u32)(arg1 + 0x14), (f32)dVar4);
        dVar4 = gabi::call<f64>(0x0225D490, arg0_00);
        gabi::store<f32>((u32)(arg1 + 0x18), (f32)dVar4);
    }
    return;
}

VERIFY(0x02285B20, func_02285B20);
