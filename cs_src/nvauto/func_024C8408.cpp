#include "paintsplash.h"
#include "g_globals.h"

static s32 func_024C8408(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024C8408, s32, arg0);
    s32 iVar1;
    s32 iVar2;

    iVar1 = gabi::call<s32>(0x02414A40, arg0);
    iVar1 = gabi::call<s32>(0x021348B0, iVar1);
    iVar2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<u32>((u32)(iVar2 + 0x14), 1u);
    return gabi::ftoi(gabi::fmuls_ppc(gabi::fdivs_ppc(gabi::load<f32>((u32)(iVar1 + 0x1ec)), gabi::load<f32>((u32)(iVar1 + 0x1e4))), g_1005C450.get()));
}

VERIFY(0x024C8408, func_024C8408);
