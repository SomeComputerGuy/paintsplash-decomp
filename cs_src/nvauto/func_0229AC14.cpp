#include "paintsplash.h"
#include "g_globals.h"

static void func_0229AC14(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0229AC14, void, arg0, arg1);
    s32 iVar1;

    if (arg0 != 0) {
        if (arg0 != -0x14) {
            if (gabi::load<s32>((u32)(arg0 + 0x20)) == 1) {
                iVar1 = gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get());
                if (iVar1 != 0) {
                    gabi::call<void>(0x0226494C, gabi::load<s32>((u32)(arg0 + 0x14)), 0);
                    gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x14)) + 0x974)) + 0x10c)), gabi::load<s32>((u32)(arg0 + 0x14)), 0x1002b52c, 0, 0);
                }
            }
        }
        if (arg0 != -0xc) {
            iVar1 = gabi::load<s32>((u32)(arg0 + 0xc));
            if (iVar1 != 0) {
                if (gabi::load<s32>((u32)(iVar1 + 8)) == gabi::load<s32>((u32)(arg0 + 0x10))) {
                    if (gabi::load<s32>((u32)(iVar1 + 8)) == gabi::load<s32>((u32)(arg0 + 0x10))) {
                        gabi::call<void>(0x02230094, (s32)g_100B5F28.get(), iVar1);
                    }
                }
            }
        }
        if ((arg1 & 1u) != 0) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
    return;
}

VERIFY(0x0229AC14, func_0229AC14);
