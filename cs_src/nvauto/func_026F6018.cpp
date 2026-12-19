#include "paintsplash.h"
#include "g_globals.h"

static void func_026F6018(s32 arg0, s32 arg1, s32 arg2, f32 arg3)
{
    PAINTSPLASH_FUNC(0x026F6018, void, arg0, arg1, arg2, arg3);
    s32 iVar1;
    s32 iVar2;

    iVar1 = gabi::ftoi(gabi::fmuls_ppc(g_100ABF70.get(), arg3)); iVar2 = 0x6f;
    if (iVar1 < 0x70 && ((iVar2 = iVar1), iVar1 < 0)) {
        iVar2 = 0;
    }
    iVar2 = iVar2 * 10;
    gabi::store<u16>((u32)arg2, gabi::load<u16>((u32)(iVar2 + 0x100ac0d4)));
    gabi::store<u16>((u32)(arg2 + 2), gabi::load<u16>((u32)(iVar2 + 0x100ac0d6)));
    gabi::store<u16>((u32)(arg2 + 4), gabi::load<u16>((u32)(iVar2 + 0x100ac0d8)));
    gabi::store<u16>((u32)(arg2 + 6), gabi::load<u16>((u32)(iVar2 + 0x100ac0da)));
    gabi::store<u16>((u32)(arg2 + 8), gabi::load<u16>((u32)(iVar2 + 0x100ac0dc)));
    return;
}

VERIFY(0x026F6018, func_026F6018);
