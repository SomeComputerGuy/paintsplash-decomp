#include "paintsplash.h"

static s32 func_0270FCF4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0270FCF4, s32, arg0, arg1, arg2);
    u32 uVar1;
    s32 iVar2;
    s32 iVar3;

    gabi::store<s32>((u32)(arg0 + 0xc), arg1);
    iVar3 = gabi::load<s32>(gabi::load<u32>((u32)(arg0 + 0x18)));
    uVar1 = gabi::call<u32>(0x02719528, (s32)gabi::load<u32>((u32)(arg0 + 0x18)), 1);
    if (uVar1 != 0 && gabi::load<s32>((u32)arg0) == 0) {
        iVar2 = gabi::call<s32>(0x0271A0C4, 1, iVar3);
        iVar2 = gabi::call<s32>(0x0270F71C, arg0, iVar2, arg2);
        if (iVar2 < 0) {
            return iVar2;
        }
    }
    uVar1 = gabi::call<u32>(0x02719528, gabi::load<s32>((u32)(arg0 + 0x18)), 2);
    if (uVar1 != 0 && gabi::load<s32>((u32)(arg0 + 4)) == 0) {
        iVar3 = gabi::call<s32>(0x0271A0C4, 2, iVar3);
        iVar3 = gabi::call<s32>(0x0270FABC, arg0, iVar3, arg2);
        if (iVar3 < 0) {
            return iVar3;
        }
    }
    gabi::call<u32>(0x02719528, gabi::load<s32>((u32)(arg0 + 0x18)), 3);
    if (arg2 == 0 || ((iVar3 = gabi::call<s32>(0x0270FBE4, arg0, arg2)), -1 < iVar3)) {
        iVar3 = 0;
    }
    return iVar3;
}

VERIFY(0x0270FCF4, func_0270FCF4);
