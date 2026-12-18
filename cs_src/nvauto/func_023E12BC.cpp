#include "paintsplash.h"

static void func_023E12BC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x023E12BC, void, arg0, arg1, arg2, arg3, arg4);
    u32 uVar1;
    s32 iVar2;
    s32 iVar3;
    u32 uVar4;
    u32 puVar5;

    iVar2 = gabi::call<s32>(0x02398D30, gabi::load<s32>((u32)(arg0 + 0x48b450)));
    iVar3 = gabi::call<s32>(0x023D4BBC, arg1);
    if (iVar3 != 0) {
        puVar5 = gabi::load<u32>((u32)(iVar3 + 0x10));
        gabi::store<u32>((u32)(iVar2 + 0x26d0), gabi::load<u32>(puVar5));
        gabi::store<u32>((u32)(iVar2 + 0x26d4), gabi::load<u32>(puVar5 + 1 * 4));
        gabi::store<u32>((u32)(iVar2 + 0x26d8), gabi::load<u32>(puVar5 + 2 * 4));
        gabi::store<u32>((u32)(iVar2 + 0x26dc), gabi::load<u32>(puVar5 + 3 * 4));
    }
    gabi::store<u32>((u32)(iVar2 + 0x26e0), gabi::load<u32>((u32)arg2));
    gabi::store<u32>((u32)(iVar2 + 0x26e4), gabi::load<u32>((u32)(arg2 + 4)));
    gabi::store<u32>((u32)(iVar2 + 0x26e8), gabi::load<u32>((u32)(arg2 + 8)));
    gabi::store<u32>((u32)(iVar2 + 0x26f0), gabi::load<u32>((u32)arg3));
    gabi::store<u32>((u32)(iVar2 + 0x26f4), gabi::load<u32>((u32)(arg3 + 4)));
    uVar1 = gabi::load<u32>((u32)(arg3 + 8));
    gabi::store<s32>((u32)(iVar2 + 0x26ec), arg4);
    gabi::store<u32>((u32)(iVar2 + 0x26f8), uVar1);
    gabi::call<void>(0x023DDD50, arg0);
    uVar4 = gabi::call<u32>(0x023DBC00, arg0);
    iVar2 = gabi::call<s32>(0x023D4B40, arg1);
    gabi::call<void>(0x023DBC64, arg0, (s32)(uVar4 % 0x14), iVar2, -1);
    return;
}

VERIFY(0x023E12BC, func_023E12BC);
