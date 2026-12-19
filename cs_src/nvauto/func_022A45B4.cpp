#include "paintsplash.h"
#include "g_globals.h"

static void func_022A45B4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A45B4, void, arg0, arg1);
    s32 iVar1;
    s8 cVar2;

    iVar1 = gabi::call<s32>(0x022C37EC, arg1);
    if (iVar1 == 0 && ((cVar2 = gabi::call<s8>(0x022C5824, arg1)), cVar2 == '\0')) {
        iVar1 = gabi::call<s32>(0x022C4B38, arg1);
        iVar1 = gabi::load<s32>((u32)(iVar1 + 4));
        if (iVar1 != 4 && (iVar1 != 2 && iVar1 != 5)) {
            gabi::call<void>(0x022A4520, arg0, arg1, gabi::load<f32>((u32)((s32)g_100B5F30.get() + 0x88)));
        }
    }
    return;
}

VERIFY(0x022A45B4, func_022A45B4);
