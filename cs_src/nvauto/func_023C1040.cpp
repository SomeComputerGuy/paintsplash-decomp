#include "paintsplash.h"

static u32 func_023C1040(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023C1040, u32, arg0, arg1);
    u32 piVar1;
    s32 iVar2;
    u32 uVar3;
    s32 iVar4;

    if (arg0 != 0 || ((arg0 = gabi::call<s32>(0x02413DAC, 0xb8)), (u32)arg0 != 0x0u)) {
        gabi::store<u32>((u32)(arg0 + 0xb4), 0x1004070cu);
        gabi::store<u32>((u32)arg0, gabi::load<u32>((u32)arg1));
        gabi::store<u32>((u32)(arg0 + 4), gabi::load<u32>((u32)(arg1 + 4)));
        gabi::store<u32>((u32)(arg0 + 8), gabi::load<u32>((u32)(arg1 + 8)));
        uVar3 = gabi::load<u32>((u32)(arg1 + 0xc));
        gabi::store<u32>((u32)(arg0 + 0x10), 0u);
        gabi::store<u32>((u32)(arg0 + 0xc), uVar3);
        gabi::store<u16>((u32)(arg0 + 0x24), 0u);
        gabi::store<u16>((u32)(arg0 + 0x20), 0u);
        gabi::store<u32>((u32)(arg0 + 0x18), 0u);
        gabi::store<u32>((u32)(arg0 + 0x2c), 0u);
        gabi::store<u16>((u32)(arg0 + 0x1c), 0u);
        gabi::store<u16>((u32)(arg0 + 0x1e), 0u);
        gabi::store<u32>((u32)(arg0 + 0x28), 0u);
        gabi::store<u32>((u32)(arg0 + 0x14), 0u);
        gabi::store<u16>((u32)(arg0 + 0x22), 0u);
        gabi::store<u32>((u32)(arg0 + 0x30), 0u);
        if (gabi::load<s32>((u32)(arg1 + 4)) != 0) {
            iVar4 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)arg1) + 0x344)) + 0x20)); iVar2 = 0;
            if (iVar4 != 0) {
                iVar2 = gabi::load<s32>((u32)(gabi::load<s32>((u32)arg1) + 0x344)) + 0x20 + iVar4;
            }
            iVar2 = gabi::call<s32>(0x026A117C, iVar2, gabi::load<s32>((u32)(arg1 + 4)));
            gabi::store<s32>((u32)(arg0 + 8), iVar2);
            if (gabi::load<s32>((u32)(arg1 + 4)) != 0) {
                iVar2 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)arg1) + 0x344)) + 0x20)); iVar4 = 0;
                if (iVar2 != 0) {
                    iVar4 = gabi::load<s32>((u32)(gabi::load<s32>((u32)arg1) + 0x344)) + 0x20 + iVar2;
                }
                iVar2 = gabi::call<s32>(0x026A11F0, iVar4, gabi::load<s32>((u32)(arg1 + 4)));
                gabi::call<void>(0x023C0A54, arg0, iVar2, 0, 0);
                gabi::call<void>(0x02746684, arg0 + 0x34, gabi::load<s32>((u32)arg1) + 0x2c4);
                return (u32)arg0;
            }
        }
        iVar4 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)arg1) + 0x344)) + 0x20)); iVar2 = 0;
        if (iVar4 != 0) {
            iVar2 = gabi::load<s32>((u32)(gabi::load<s32>((u32)arg1) + 0x344)) + 0x20 + iVar4;
        }
        piVar1 = (u32)(iVar2 + gabi::load<s32>((u32)(arg1 + 8)) * 0x10 + 0x24);
        iVar4 = gabi::load<s32>(piVar1); iVar2 = 0;
        if (iVar4 != 0) {
            iVar2 = (s32)piVar1 + iVar4;
        }
        gabi::call<void>(0x023C0A54, arg0, iVar2, 0, 0);
        gabi::call<void>(0x02746684, arg0 + 0x34, gabi::load<s32>((u32)arg1) + 0x2c4);
    }
    return (u32)arg0;
}

VERIFY(0x023C1040, func_023C1040);
