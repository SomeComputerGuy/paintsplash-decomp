#include "paintsplash.h"

static void func_02166ED0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02166ED0, void, arg0);
    s32 iVar1;
    s32 arg0_00;
    u32 uVar2;
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;

    iVar1 = gabi::call<s32>(0x02166D30, arg0);
    iVar3 = arg0 + 0x18;
    if (iVar1 == 1) {
        iVar1 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x5c)) * 4 + arg0 + 0x40));
        arg0_00 = gabi::call<s32>(0x02166BEC, arg0, 1);
        iVar1 = iVar1 * 4;
        if (gabi::load<s8>((u32)(arg0 + 0x58c8)) != '\0') {
            iVar4 = gabi::load<s32>((u32)(arg0 + 0x48));
            iVar1 = gabi::call<s32>(0x02134AD0, gabi::load<s32>((u32)(iVar1 + iVar3)));
            gabi::call<void>(0x021621BC, iVar1);
            iVar4 = iVar4 * 4;
            iVar1 = gabi::call<s32>(0x02134AD0, gabi::load<s32>((u32)(iVar3 + iVar4)));
            gabi::call<void>(0x021621BC, iVar1);
            iVar1 = gabi::call<s32>(0x02134AD0, gabi::load<s32>((u32)(iVar3 + iVar4)));
            gabi::call<void>(0x0216369C, arg0_00, iVar1);
            return;
        }
        uVar2 = gabi::call<u32>(0x02166C48, arg0);
        if (uVar2 != 0) {
            iVar5 = gabi::load<s32>((u32)(arg0 + 0x40 + gabi::load<s32>((u32)(arg0 + 0x58cc)) * 4 + 0xc));
            iVar4 = gabi::call<s32>(0x02134AD0, gabi::load<s32>((u32)(iVar3 + iVar1)));
            gabi::call<void>(0x021621BC, iVar4);
            iVar4 = gabi::call<s32>(0x02134AD0, gabi::load<s32>((u32)(iVar5 * 4 + iVar3)));
            gabi::call<void>(0x021621BC, iVar4);
            iVar1 = gabi::call<s32>(0x02134AD0, gabi::load<s32>((u32)(iVar3 + iVar1)));
            gabi::call<void>(0x0216369C, arg0_00, iVar1);
            return;
        }
        iVar4 = gabi::call<s32>(0x02134AD0, gabi::load<s32>((u32)(iVar3 + iVar1)));
        gabi::call<void>(0x021621BC, iVar4);
        iVar1 = gabi::call<s32>(0x02134AD0, gabi::load<s32>((u32)(iVar3 + iVar1)));
        gabi::call<void>(0x0216369C, arg0_00, iVar1);
    } else {
        iVar1 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x44)) * 4 + iVar3));
        if (iVar1 != 0) {
            iVar1 = gabi::call<s32>(0x02134AD0, iVar1);
            gabi::call<void>(0x02163748, iVar1);
            return;
        }
    }
    return;
}

VERIFY(0x02166ED0, func_02166ED0);
