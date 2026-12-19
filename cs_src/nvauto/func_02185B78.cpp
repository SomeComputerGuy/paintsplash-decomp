#include "paintsplash.h"
#include "g_globals.h"

static void func_02185B78(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02185B78, void, arg0);
    s32 iVar1;
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;
    f64 dVar5;

    if (gabi::load<s8>((u32)(arg0 + 9)) != '\0') {
        if (gabi::load<s8>((u32)(arg0 + 10)) == '\0') {
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg0 + 4)) + 0x44)), arg0);
        }
        iVar4 = arg0 + 0x18; iVar3 = 0; iVar2 = 9;
        do {
            iVar1 = gabi::load<s32>((u32)(iVar4 + iVar3));
            if (iVar1 != 0) {
                if (gabi::load<s8>((u32)(iVar1 + 1)) != '\0') {
                    gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar1 + 4)) + 0x4c)));
                }
            }
            iVar2 = iVar2 + -1; iVar3 = iVar3 + 4;
        } while (iVar2 != 0);
        iVar3 = 0; dVar5 = (f64)g_1001E830.get(); iVar2 = 9;
        do {
            iVar1 = gabi::load<s32>((u32)(iVar4 + iVar3));
            if (iVar1 != 0 && gabi::load<s8>((u32)(iVar1 + 1)) != '\0') {
                dVar5 = gabi::call<f64>(0x0217B85C, iVar1, (f32)dVar5);
            }
            iVar2 = iVar2 + -1; iVar3 = iVar3 + 4;
        } while (iVar2 != 0);
        iVar3 = 0; iVar2 = 9;
        do {
            iVar1 = gabi::load<s32>((u32)(iVar4 + iVar3));
            if (iVar1 != 0 && gabi::load<s8>((u32)(iVar1 + 1)) != '\0') {
                gabi::call<void>(0x0217B990, iVar1, (f32)dVar5);
            }
            iVar2 = iVar2 + -1; iVar3 = iVar3 + 4;
        } while (iVar2 != 0);
        gabi::call<void>(0x02184934, arg0);
    }
    return;
}

VERIFY(0x02185B78, func_02185B78);
