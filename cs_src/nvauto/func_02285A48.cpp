#include "paintsplash.h"

static void func_02285A48(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02285A48, void, arg0, arg1);
    u32 pcVar1;
    s8 cVar2;
    s32 iVar3;
    s32 iVar4;

    iVar3 = gabi::load<s32>((u32)(arg1 + 0x4c)) * 4; iVar4 = gabi::load<s32>((u32)(arg1 + 0x5c));
    if (arg1 == gabi::load<s32>((u32)(arg0 + 0x104 + iVar3))) {
        gabi::store<s32>((u32)(arg0 + 0x104 + iVar3), iVar4);
        if (iVar4 != 0) {
            gabi::store<u32>((u32)(iVar4 + 0x58), 0u);
            pcVar1 = (u32)(arg0 + gabi::load<s32>((u32)(arg1 + 0x4c)) * 0x20 + 0x164);
            cVar2 = gabi::load<s8>(pcVar1);
            goto joined_r0x02285ae0;
        }
    } else {
        iVar3 = gabi::load<s32>((u32)(arg1 + 0x58));
        if (iVar3 != 0) {
            gabi::store<s32>((u32)(iVar3 + 0x5c), iVar4);
        }
        if (iVar4 != 0) {
            gabi::store<s32>((u32)(iVar4 + 0x58), iVar3);
        }
    }
    pcVar1 = (u32)(arg0 + gabi::load<s32>((u32)(arg1 + 0x4c)) * 0x20 + 0x164);
    cVar2 = gabi::load<s8>(pcVar1);
joined_r0x02285ae0:
    if (cVar2 != '\0' && gabi::load<s32>(pcVar1 + 0x1c) == arg1) {
        gabi::store<s8>(pcVar1, (s8)'\0');
    }
    gabi::call<void>(0x0228514C, arg1);
    gabi::store<u32>((u32)(arg1 + 0x5c), gabi::load<u32>((u32)(arg0 + 0x100)));
    gabi::store<s32>((u32)(arg0 + 0x100), arg1);
    return;
}

VERIFY(0x02285A48, func_02285A48);
