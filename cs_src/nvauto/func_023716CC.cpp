#include "paintsplash.h"

static void func_023716CC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023716CC, void, arg0);
    s32 iVar1;
    u32 uVar2;
    s32 iVar3;
    s32 iVar4;

    iVar3 = 0; iVar4 = 3;
    do {
        iVar1 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x34)) + iVar3 + 0x30));
        if (iVar1 != 0) {
            gabi::store<u32>((u32)(iVar1 + 0x2c), gabi::load<u32>((u32)(arg0 + 0x4c)));
            gabi::store<u32>((u32)(iVar1 + 0x30), gabi::load<u32>((u32)(arg0 + 0x50)));
            gabi::store<u32>((u32)(iVar1 + 0x34), gabi::load<u32>((u32)(arg0 + iVar3 + 0x54)));
            gabi::store<u32>((u32)(iVar1 + 0x38), gabi::load<u32>((u32)(arg0 + 0x60)));
            uVar2 = gabi::load<u32>((u32)(arg0 + 100));
            gabi::store<u8>((u32)(iVar1 + 0x14), 1u);
            gabi::store<u32>((u32)(iVar1 + 0x3c), uVar2);
        }
        iVar3 = iVar3 + 4; iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    if (gabi::load<s32>((u32)(arg0 + 0x34)) == 0) {
        return;
    }
    gabi::call<void>(0x02371664, gabi::load<s32>((u32)(arg0 + 0x34)));
    return;
}

VERIFY(0x023716CC, func_023716CC);
