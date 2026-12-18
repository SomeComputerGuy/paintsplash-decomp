#include "paintsplash.h"

static void func_02173EF8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02173EF8, void, arg0);
    u32 uVar1;
    s32 iVar2;

    uVar1 = gabi::load<u32>((u32)(arg0 + 0x14));
    if (uVar1 == 0) {
        gabi::call<void>(0x02131DF8, gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0xc)) + 0x90)), 3, 0x1001c8b0, 0);
        gabi::store<u32>((u32)(arg0 + 0x14), 1u);
LAB_02173f60:
        iVar2 = gabi::call<s32>(0x02132070, gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0xc)) + 0x90)), 3);
        if (iVar2 != 0) {
            return;
        }
        gabi::store<u32>((u32)(arg0 + 0x14), 2u);
    } else {
        if (uVar1 == 1) {
            goto LAB_02173f60;
        }
        if (2 < uVar1) {
            if (uVar1 != 3) {
                return;
            }
            goto LAB_02173fa4;
        }
    }
    gabi::call<void>(0x021BAD5C, gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0xc)) + 0x84)), 0x1001c8b4, gabi::load<s32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0xc)) + 0x90)) + 0x930)));
    gabi::store<u32>((u32)(arg0 + 0x14), 3u);
LAB_02173fa4:
    iVar2 = gabi::call<s32>(0x021BADE0, gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0xc)) + 0x84)));
    if (iVar2 == 0) {
        gabi::store<u32>((u32)(arg0 + 0x10), 6u);
        gabi::store<u32>((u32)(arg0 + 0x14), 0u);
    }
    return;
}

VERIFY(0x02173EF8, func_02173EF8);
