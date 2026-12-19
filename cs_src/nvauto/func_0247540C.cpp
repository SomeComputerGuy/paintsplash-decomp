#include "paintsplash.h"
#include "g_globals.h"

static void func_0247540C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0247540C, void, arg0);
    s32 iVar1;
    u32 puVar2;

    iVar1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<u32>((u32)(iVar1 + 0x14), 1u);
    iVar1 = (s32)g_100B5F54.get(); puVar2 = (u32)((s32)g_100B5F54.get() + 0x104);
    if (arg0 != 0 || ((arg0 = gabi::call<s32>(0x02413DAC, 0xc)), (u32)arg0 != 0x0u)) {
        gabi::store<u32>((u32)arg0, gabi::load<u32>(puVar2));
        gabi::store<u32>((u32)(arg0 + 4), gabi::load<u32>((u32)(iVar1 + 0x108)));
        gabi::store<u32>((u32)(arg0 + 8), gabi::load<u32>((u32)(iVar1 + 0x10c)));
    }
    return;
}

VERIFY(0x0247540C, func_0247540C);
