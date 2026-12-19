#include "paintsplash.h"
#include "g_globals.h"

static void func_0233403C()
{
    PAINTSPLASH_FUNC(0x0233403C, void);
    s32 iVar1;
    s32 iVar2;
    u32 uVar3;
    u32 puVar4;

    if ((s32)g_100B5178.get() == 0) {
        iVar1 = gabi::call<s32>(0x02413DAC, 0x5c);
        iVar2 = 0;
        if (iVar1 != 0) {
            iVar2 = gabi::call<s32>(0x02333FEC, iVar1);
        }
        g_100B5178 = (s32)(iVar2);
    }
    iVar1 = 0; iVar2 = 0x17;
    do {
        puVar4 = (u32)((s32)g_100B5178.get() + iVar1);
        if (gabi::load<s32>((u32)((s32)g_100B5178.get() + iVar1)) == 0) {
            uVar3 = (u32)gabi::call_ptr<s32>(gabi::load<u32>((u32)((s32)g_1012A590.get() + iVar1)));
            gabi::store<u32>(puVar4, uVar3);
        }
        iVar2 = iVar2 + -1; iVar1 = iVar1 + 4;
    } while (iVar2 != 0);
    return;
}

VERIFY(0x0233403C, func_0233403C);
