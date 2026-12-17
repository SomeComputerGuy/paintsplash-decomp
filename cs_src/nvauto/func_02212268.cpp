#include "paintsplash.h"

static void func_02212268(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02212268, void, arg0, arg1);
    s32 iVar1;
    s32 iVar2;

    iVar1 = arg1 - gabi::load<s32>((u32)(arg0 + 0xfc)); iVar2 = 0;
    if (0 < arg1 && ((iVar2 = arg1), 9999 < arg1)) {
        iVar2 = 9999;
    }
    gabi::store<s32>((u32)(arg0 + 0xfc), iVar2);
    if (0 < iVar1) {
        gabi::call<void>(0x02211124, arg0 + 0x3e4, iVar1);
        return;
    }
    iVar1 = gabi::load<s32>((u32)(arg0 + 0x100)) - iVar1; iVar2 = 0;
    if (0 < iVar1 && ((iVar2 = 999999999), iVar1 < 999999999)) {
        iVar2 = iVar1;
    }
    gabi::store<s32>((u32)(arg0 + 0x100), iVar2);
    return;
}

VERIFY(0x02212268, func_02212268);
