#include "paintsplash.h"

static u32 func_022350A0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022350A0, u32, arg0, arg1);
    s32 iVar1;
    s32 iVar2;
    s32 iVar3;

    iVar3 = arg0 + 4; iVar2 = arg1 * 4;
    iVar1 = gabi::load<s32>((u32)(iVar3 + iVar2));
    if (iVar1 == 0 || gabi::load<s32>((u32)(iVar1 + 0x3c)) != 0) {
        return 0u;
    }
    iVar1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar1 + 0x34)) + 0x24)), iVar1, 0);
    if (iVar1 != 0) {
        iVar1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(iVar3 + iVar2)) + 0x34)) + 0x24)), gabi::load<s32>((u32)(iVar3 + iVar2)), 0);
        iVar1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar1 + 0x34)) + 0x54)));
        if (iVar1 == 0) {
            return 0u;
        }
    }
    iVar1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(iVar3 + iVar2)) + 0x34)) + 0x24)), gabi::load<s32>((u32)(iVar3 + iVar2)), 1);
    if (iVar1 != 0) {
        iVar2 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(iVar3 + iVar2)) + 0x34)) + 0x24)), gabi::load<s32>((u32)(iVar3 + iVar2)), 1);
        iVar2 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar2 + 0x34)) + 0x54)));
        if (iVar2 == 0) {
            return 0u;
        }
    }
    return 1u;
}

VERIFY(0x022350A0, func_022350A0);
