#include "paintsplash.h"

static void func_026161A8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026161A8, void, arg0, arg1);
    s32 iVar1;

    if (arg0 != 0) {
        gabi::store<u32>((u32)(arg0 + 0x24), 0x100901c8u);
        gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x30)) + 0x2b4)) + 0x34)));
        iVar1 = gabi::load<s32>((u32)(arg0 + 0x2c));
        if (iVar1 != 0) {
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar1 + 0x1c)) + 0xc)), iVar1, 3);
        }
        gabi::call<void>(0x02374598, gabi::load<s32>((u32)(arg0 + 0x28)));
        if (arg0 != -0x34) {
            gabi::call<void>(0x026174B0, arg0 + 0x34);
        }
        if (arg0 != -0xc) {
            gabi::call<void>(0x024140A0, gabi::load<s32>((u32)(arg0 + 0xc)));
        }
        if ((arg1 & 1u) != 0) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
    return;
}

VERIFY(0x026161A8, func_026161A8);
