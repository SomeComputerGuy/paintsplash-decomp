#include "paintsplash.h"

static u32 func_020078EC(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x020078EC, u32, arg0, arg1, arg2, arg3);
    s32 iVar1;
    u32 uVar2;
    u32 uVar3;
    u32 piVar4;
    u32 uVar5;

    if (arg0 != 0 || ((arg0 = gabi::call<s32>(0x02413DAC, 0x1c)), (u32)arg0 != 0x0u)) {
        gabi::store<s32>((u32)(arg0 + 8), arg3);
        gabi::store<u32>((u32)arg0, 1u);
        gabi::store<u32>((u32)(arg0 + 0x18), 0x10001ec8u);
        gabi::store<u8>((u32)(arg0 + 4), 0u);
        gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)arg3) + 0x2c)), arg3);
        gabi::store<u32>((u32)(arg0 + 0xc), 0u);
        gabi::call<void>(0x02006DDC, arg0);
        if ((gabi::load<u32>((u32)(arg0 + 0x14)) & 0x1c000000) == 0) {
            piVar4 = (u32)gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>(gabi::load<u32>((u32)(arg0 + 8))) + 0xc)));
            uVar2 = (u32)gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>(piVar4) + 0x1ec)), piVar4, gabi::load<u32>((u32)(arg0 + 0x14)));
            gabi::store<u32>((u32)(arg0 + 0x10), uVar2);
            iVar1 = gabi::call<s32>(0x020071B0, arg0, arg1);
        } else {
            gabi::store<u32>((u32)(arg0 + 0x10), 4u);
            iVar1 = gabi::call<s32>(0x020071B0, arg0, arg1);
        }
        if (iVar1 != 0) {
            gabi::call<void>(0x02007338, arg0, arg0 + 0xc, arg1);
            uVar3 = (u32)gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>(gabi::load<u32>((u32)(arg0 + 8))) + 100)));
            if ((uVar3 & 4) != 0) {
                piVar4 = (u32)gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>(gabi::load<u32>((u32)(arg0 + 8))) + 0xc)));
                gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>(piVar4) + 0x27c)), piVar4, arg0, gabi::load<u32>((u32)(arg0 + 8)));
            }
            uVar3 = 0u;
            iVar1 = (s32)gabi::call<u32>(0x020075F8, arg0);
            if (iVar1 != 0) {
                do {
                    gabi::call<void>(0x020076B8, arg0, (s32)uVar3, arg2);
                    uVar3 = uVar3 + 1;
                    uVar5 = gabi::call<u32>(0x020075F8, arg0);
                } while (uVar3 < uVar5);
            }
        }
    }
    return (u32)arg0;
}

VERIFY(0x020078EC, func_020078EC);
