#include "paintsplash.h"
#include "g_globals.h"

static u32 func_02493A24(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x02493A24, u32, arg0, arg1, arg2, arg3, arg4);
    f32 fVar1;
    s32 iVar2;
    u32 uVar3;

    iVar2 = gabi::call<s32>(0x02414A40, arg0);
    iVar2 = gabi::call<s32>(0x021348B0, iVar2);
    fVar1 = gabi::load<f32>((u32)(iVar2 + 0x164));
    uVar3 = gabi::call<u32>(0x02122BBC, gabi::load<s32>((u32)(gabi::load<s32>((u32)((s32)g_100B5F40.get() + 0x88)) + 0x34)), gabi::ftoi(gabi::fdivs_ppc((f32)(f64)(s32)(arg1 ^ 0x80000000u ^ 0x80000000u), fVar1)), gabi::ftoi(gabi::fdivs_ppc((f32)(f64)(s32)(arg2 ^ 0x80000000u ^ 0x80000000u), fVar1)), gabi::ftoi(gabi::fdivs_ppc((f32)(f64)(s32)(arg3 ^ 0x80000000u ^ 0x80000000u), fVar1)), gabi::ftoi(gabi::fdivs_ppc((f32)(f64)(s32)(arg4 ^ 0x80000000u ^ 0x80000000u), fVar1)));
    iVar2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<u32>((u32)(iVar2 + 0x14), 1u);
    return uVar3;
}

VERIFY(0x02493A24, func_02493A24);
