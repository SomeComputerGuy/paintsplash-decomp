#include "paintsplash.h"
#include "g_globals.h"

static void func_024F6858(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x024F6858, void, arg0, arg1, arg2, arg3);
    u32 uVar1;
    u32 uVar2;
    u32 puVar3;
    s32 iVar4;

    puVar3 = gabi::call<u32>(0x023D4AD4, arg0);
    uVar1 = gabi::load<u32>(puVar3 + 1 * 4); uVar2 = gabi::load<u32>(puVar3 + 2 * 4);
    gabi::store<u32>((u32)arg1, gabi::load<u32>(puVar3));
    gabi::store<u32>((u32)arg2, uVar1);
    gabi::store<u32>((u32)arg3, uVar2);
    iVar4 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<u32>((u32)(iVar4 + 0x14), 1u);
    return;
}

VERIFY(0x024F6858, func_024F6858);
