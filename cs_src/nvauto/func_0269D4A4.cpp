#include "paintsplash.h"

static u8 func_0269D4A4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0269D4A4, u8, arg0, arg1, arg2);
    u32 uVar1;
    s32 iVar2;
    s32 iVar3;

    iVar2 = gabi::load<s32>((u32)(gabi::load<s32>((u32)arg0) + 0x24)); iVar3 = 0;
    if (iVar2 != 0) {
        iVar3 = gabi::load<s32>((u32)arg0) + 0x24 + iVar2;
    }
    uVar1 = (u32)gabi::load<u16>((u32)(iVar3 + 0xc)); iVar2 = gabi::load<s32>((u32)arg1);
    gabi::store<s32>((u32)(arg1 + 8), iVar2);
    if (iVar2 < (s32)uVar1) {
        do {
            iVar3 = gabi::call<s32>(0x0269C994, arg2, gabi::load<s32>((u32)(arg0 + 0x1c)) + iVar2 * 0x18);
            iVar2 = gabi::load<s32>((u32)(arg1 + 8));
            if (iVar3 != 0) {
                break;
            }
            iVar2 = iVar2 + 1;
            gabi::store<s32>((u32)(arg1 + 8), iVar2);
        } while (iVar2 < (s32)uVar1);
    }
    iVar2 = iVar2 + 1;
    gabi::store<s32>((u32)arg1, iVar2);
    if (iVar2 < (s32)uVar1) {
        do {
            iVar2 = gabi::call<s32>(0x0269C994, arg2, gabi::load<s32>((u32)(arg0 + 0x1c)) + iVar2 * 0x18);
            if (iVar2 == 0) {
                gabi::store<s32>((u32)(arg1 + 0xc), gabi::load<s32>((u32)arg1) - gabi::load<s32>((u32)(arg1 + 8)));
                return (u8)(gabi::load<s32>((u32)(arg1 + 8)) < (s32)uVar1);
            }
            iVar2 = gabi::load<s32>((u32)arg1) + 1;
            gabi::store<s32>((u32)arg1, iVar2);
        } while (iVar2 < (s32)uVar1);
    }
    gabi::store<s32>((u32)(arg1 + 0xc), iVar2 - gabi::load<s32>((u32)(arg1 + 8)));
    return (u8)(gabi::load<s32>((u32)(arg1 + 8)) < (s32)uVar1);
}

VERIFY(0x0269D4A4, func_0269D4A4);
