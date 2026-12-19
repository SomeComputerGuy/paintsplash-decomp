#include "paintsplash.h"
#include "g_globals.h"

static void func_021C0290(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x021C0290, void, arg0, arg1, arg2, arg3, arg4, arg5);
    s32 iVar1;
    u32 uVar2;
    s32 iVar3;
    f64 dVar4;

    iVar1 = gabi::call<s32>(0x02414A40, arg0 + 0x2bb8);
    iVar1 = gabi::call<s32>(0x02134BE0, iVar1);
    uVar2 = gabi::call<u32>(0x02167038, iVar1);
    if (uVar2 == 0) {
        gabi::call<void>(0x021BC9EC, arg0, arg2, 0, arg3, arg4, arg5);
        return;
    }
    iVar1 = gabi::call<s32>(0x02414A40, arg0 + 0x2bb8);
    iVar1 = gabi::call<s32>(0x02134BE0, iVar1);
    iVar1 = gabi::call<s32>(0x021669C4, iVar1);
    if (gabi::load<s8>((u32)(iVar1 + 1)) != '\0') {
        dVar4 = (f64)g_10021370.get();
        if (gabi::load<s32>((u32)(iVar1 + gabi::load<s32>((u32)(iVar1 + 0x57cc)) * 0x28 + 0x4c)) == 2) {
            gabi::call<s32>(0x021612D0, iVar1, arg2, 0, arg3, arg4);
        } else {
            uVar2 = 0u;
            if (arg1 != 0) {
                iVar3 = gabi::call<s32>(0x02414A40, arg0 + 0x2bb8);
                iVar3 = gabi::call<s32>(0x02134BE0, iVar3);
                iVar3 = gabi::call<s32>(0x02166864, iVar3);
                if (gabi::load<s8>((u32)(iVar3 + 1)) != '\0') {
                    gabi::call<void>(0x0216369C, iVar3, iVar1);
                    uVar2 = (u32)gabi::call<s32>(0x021612D0, iVar3, arg1, 0, arg3, arg4);
                    if (arg5 == 0) {
                        gabi::call<void>(0x021BC970, arg0, (f32)dVar4);
                    }
                }
            }
            iVar1 = gabi::call<s32>(0x021612D0, iVar1, arg2, 0, (s32)(arg3 | uVar2), arg4);
            if (iVar1 == 0) {
                goto LAB_021c0428;
            }
            iVar1 = gabi::call<s32>(0x02414A40, arg0 + 0x2bb8);
            iVar1 = gabi::call<s32>(0x02134BE0, iVar1);
            gabi::call<void>(0x02166ED0, iVar1);
        }
        if (arg5 == 0) {
            gabi::call<void>(0x021BC970, arg0, (f32)dVar4);
        }
    }
LAB_021c0428:
    return;
}

VERIFY(0x021C0290, func_021C0290);
