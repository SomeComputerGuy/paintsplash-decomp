#include "paintsplash.h"

static s32 func_02386B40(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02386B40, s32, arg0, arg1, arg2);
    s32 iVar1;
    s32 iVar2;
    u32 uVar3;

    if (arg1 == 0) {
        return (s32)(gabi::load<s32>((u32)(arg0 + 0x24)) + gabi::load<u32>((u32)(arg0 + 0x20)) / 6 * arg2);
    }
    iVar2 = arg0 + 0x40; iVar1 = 0;
    if (arg1 != 1) {
        iVar1 = gabi::load<s32>((u32)(arg0 + arg1 * 4 + 0x3c));
    }
    if (arg1 == gabi::load<s32>((u32)(arg0 + 0x10)) + -1) {
        uVar3 = (u32)(gabi::load<s32>((u32)(arg0 + 0x28)) - gabi::load<s32>((u32)(iVar2 + arg1 * 4 + -4))) >> 3;
    } else if (arg1 == 1) {
        uVar3 = gabi::load<u32>((u32)(arg0 + 0x44)) >> 3;
    } else {
        uVar3 = (u32)(gabi::load<s32>((u32)(iVar2 + arg1 * 4)) - gabi::load<s32>((u32)(iVar2 + arg1 * 4 + -4))) >> 3;
    }
    return (s32)(gabi::load<s32>((u32)(arg0 + 0x2c)) + iVar1 + uVar3 * arg2);
}

VERIFY(0x02386B40, func_02386B40);
