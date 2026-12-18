#include "paintsplash.h"

static void func_02658F14(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x02658F14, void, arg0, arg1, arg2, arg3, arg4);
    u32 uVar1;
    s32 arg1_00;
    s32 iVar2;
    u32 piVar3;

    arg1_00 = gabi::call<s32>(0x0264271C, arg2, arg3, arg4);
    piVar3 = gabi::load<u32>((u32)(arg1 + 0x20));
    if (piVar3 == 0x0u || ((iVar2 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>(piVar3) + 0x1c)), piVar3)), iVar2 == 0) || ((iVar2 = gabi::call<s32>(0x0266CDF0, gabi::load<s32>((u32)(arg1 + 0x20)), arg1_00)), iVar2 == 0)) {
        uVar1 = gabi::load<u32>(0x10094C90u);
        gabi::store<u32>((u32)(arg0 + 8), gabi::load<u32>(0x10094C90u));
        gabi::store<u32>((u32)(arg0 + 4), uVar1);
        gabi::store<u32>((u32)arg0, uVar1);
        return;
    }
    gabi::call<void>(0x0266AEFC, arg0, gabi::load<s32>((u32)(arg1 + 0x20)), arg1_00);
    return;
}

VERIFY(0x02658F14, func_02658F14);
