#include "paintsplash.h"
#include "g_globals.h"

static u8 func_0213235C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0213235C, u8, arg0);
    s32 iVar1;

    iVar1 = gabi::call<s32>(0x02159148, gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0xc)) + 0x80)), 0);
    iVar1 = gabi::call<s32>(0x02134F88, gabi::load<s32>((u32)(iVar1 + 0xb9c)));
    return (u8)(g_100179F8.get() < gabi::load<f32>((u32)(iVar1 + 0x278)));
}

VERIFY(0x0213235C, func_0213235C);
