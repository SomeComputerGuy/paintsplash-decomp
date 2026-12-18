#include "paintsplash.h"

static void func_0229D9B4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0229D9B4, void, arg0);
    s8 cVar1;
    s32 iVar2;

    iVar2 = gabi::load<s32>((u32)(arg0 + 0x18));
    if (iVar2 == 0) {
        cVar1 = gabi::call<s8>(0x0229D8C4, arg0 + 0x38);
        if (cVar1 != '\0') {
            gabi::store<s32>((u32)(arg0 + 0x18), iVar2 + 1);
            return;
        }
    } else if (iVar2 == 1) {
        cVar1 = gabi::call<s8>(0x0229D8C4, arg0 + 0x38);
        if (cVar1 == '\0') {
            gabi::call<void>(0x0229D8CC, arg0 + 0x278, gabi::load<s32>((u32)arg0));
            gabi::store<s32>((u32)(arg0 + 0x18), gabi::load<s32>((u32)(arg0 + 0x18)) + 1);
            return;
        }
    } else if (iVar2 == 2 && ((iVar2 = gabi::call<s32>(0x0229D950, arg0 + 0x38, gabi::load<s32>((u32)arg0))), iVar2 == 0)) {
        iVar2 = gabi::call<s32>(0x0229D4B4, arg0);
        if (iVar2 != 0) {
            gabi::call<void>(0x0229D45C, arg0, 2, gabi::load<s32>((u32)(arg0 + 4)));
            return;
        }
        gabi::call<void>(0x0229D45C, arg0, 1, gabi::load<s32>((u32)(arg0 + 4)));
    }
    return;
}

VERIFY(0x0229D9B4, func_0229D9B4);
