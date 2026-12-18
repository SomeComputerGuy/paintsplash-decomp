#include "paintsplash.h"

static void func_02334278(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02334278, void, arg0, arg1);
    s32 iVar1;
    u32 puVar2;
    u32 uVar3;
    s32 iVar4;

    iVar4 = 0x17;
    iVar1 = gabi::call<s32>(0x023341FC, arg1);
    if (iVar1 != 0) {
        iVar4 = 3;
    }
    iVar1 = gabi::call<s32>(0x023225B4, arg1);
    iVar1 = gabi::call<s32>(0x02337B18, iVar1);
    if (iVar1 == 1) {
        gabi::call<void>(0x02334194, arg0, 0xb, arg1, 0);
        puVar2 = (u32)gabi::call<s32>(0x0231B2BC, arg1);
        gabi::store<u32>(puVar2, gabi::load<u32>(puVar2) | 0x40);
    } else {
        iVar1 = gabi::call<s32>(0x023225B4, arg1);
        iVar1 = gabi::call<s32>(0x02337AEC, iVar1);
        if (iVar1 == 1) {
            gabi::call<void>(0x02334194, arg0, 10, arg1, 0);
            puVar2 = (u32)gabi::call<s32>(0x0231B2BC, arg1);
            gabi::store<u32>(puVar2, gabi::load<u32>(puVar2) | 0x40);
        } else if (iVar4 != 0x17) {
            gabi::call<void>(0x02334194, arg0, iVar4, arg1, 0);
            puVar2 = (u32)gabi::call<s32>(0x0231B2BC, arg1);
            gabi::store<u32>(puVar2, gabi::load<u32>(puVar2) | 0x40);
        }
    }
    iVar1 = gabi::call<s32>(0x023212B0, arg1);
    if (iVar1 != 0) {
        iVar1 = gabi::call<s32>(0x023225B4, arg1);
        iVar1 = gabi::call<s32>(0x02337B70, iVar1);
        if (iVar1 == 1) {
            iVar1 = gabi::call<s32>(0x023212A8, arg1);
            iVar1 = gabi::call<s32>(0x0225A598, iVar1);
            iVar1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar1 + 0x24)) + 0xd4)));
            if (iVar1 != 0) {
                gabi::call<void>(0x02334180, arg0, 0x13, arg1, 0);
                puVar2 = (u32)gabi::call<s32>(0x0231B2BC, arg1);
                gabi::store<u32>(puVar2, gabi::load<u32>(puVar2) | 0x40);
                return;
            }
            iVar4 = 0x12;
            iVar1 = gabi::call<s32>(0x023212A8, arg1);
            uVar3 = gabi::call<u32>(0x022677E0, iVar1);
            if (uVar3 != 0) {
                iVar4 = 0x14;
            }
            gabi::call<void>(0x02334180, arg0, iVar4, arg1, 0);
            puVar2 = (u32)gabi::call<s32>(0x0231B2BC, arg1);
            gabi::store<u32>(puVar2, gabi::load<u32>(puVar2) | 0x40);
            return;
        }
    }
    iVar1 = gabi::call<s32>(0x023225B4, arg1);
    iVar1 = gabi::call<s32>(0x02337C28, iVar1);
    if (iVar1 == 1) {
        gabi::call<void>(0x02334180, arg0, 0x10, arg1, 0);
        gabi::call<void>(0x023225CC, arg1);
    }
    return;
}

VERIFY(0x02334278, func_02334278);
