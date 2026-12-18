#include "paintsplash.h"

static void func_021749E4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021749E4, void, arg0);
    s32 iVar1;
    u32 uVar2;

    uVar2 = gabi::load<u32>((u32)(arg0 + 0x14));
    if (uVar2 == 0) {
        gabi::call<void>(0x02131DF8, gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0xc)) + 0x90)), 4, 0x1001c9c0, 0);
        gabi::call<void>(0x02145188, 1);
        gabi::store<u32>((u32)(arg0 + 0x14), 1u);
LAB_02174a54:
        iVar1 = gabi::call<s32>(0x02132070, gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0xc)) + 0x90)), 4);
        if (iVar1 != 0) {
            return;
        }
        gabi::store<u32>((u32)(arg0 + 0x14), 2u);
    } else {
        if (uVar2 == 1) {
            goto LAB_02174a54;
        }
        if (2 < uVar2) {
            if (uVar2 != 3) {
                return;
            }
            goto LAB_02174a98;
        }
    }
    gabi::call<void>(0x021BAD5C, gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0xc)) + 0x84)), 0x1001c9c4, gabi::load<s32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0xc)) + 0x90)) + 0x930)));
    gabi::store<u32>((u32)(arg0 + 0x14), 3u);
LAB_02174a98:
    iVar1 = gabi::call<s32>(0x021BADE0, gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0xc)) + 0x84)));
    if (iVar1 == 0) {
        gabi::store<u32>((u32)(arg0 + 0x10), 4u);
        gabi::store<u32>((u32)(arg0 + 0x14), 0u);
    }
    return;
}

VERIFY(0x021749E4, func_021749E4);
