#include "paintsplash.h"
#include "g_globals.h"

static void func_02179118(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02179118, void, arg0);
    s32 iVar1;

    iVar1 = gabi::load<s32>((u32)(arg0 + 0x14));
    if (iVar1 == 0) {
        if (gabi::load<s8>((u32)((s32)g_100B5F44.get() + 0x1d09)) != '\0' || gabi::load<s32>((u32)((s32)g_100B5F44.get() + 0x1d10)) == 0) {
            goto LAB_02179224;
        }
        gabi::call<void>(0x0213127C, gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0xc)) + 0x90)), 0x1a, 0x1001d02c);
        gabi::call<void>(0x02131DF8, gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0xc)) + 0x90)), 0x1a, 0x1001d01c, 0);
        gabi::store<u32>((u32)(arg0 + 0x14), 1u);
LAB_021791bc:
        iVar1 = gabi::call<s32>(0x02132070, gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0xc)) + 0x90)), 0x1a);
        if (iVar1 != 0) {
            return;
        }
        gabi::call<void>(0x0213127C, gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0xc)) + 0x90)), 0x1a, 0x1001d020);
        gabi::call<void>(0x02131DF8, gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0xc)) + 0x90)), 0x1a, 0x1001d01c, 0);
        gabi::store<u32>((u32)(arg0 + 0x14), 2u);
    } else {
        if (iVar1 == 1) {
            goto LAB_021791bc;
        }
        if (iVar1 != 2) {
            return;
        }
    }
    iVar1 = gabi::call<s32>(0x02132070, gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0xc)) + 0x90)), 0x1a);
    if (iVar1 != 0) {
        return;
    }
LAB_02179224:
    gabi::store<u32>((u32)(arg0 + 0x10), 5u);
    gabi::store<u32>((u32)(arg0 + 0x14), 0u);
    return;
}

VERIFY(0x02179118, func_02179118);
