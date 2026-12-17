#include "paintsplash.h"

static u8 func_0267544C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0267544C, u8, arg0);
    s32 iVar1;
    s32 iVar2;
    f64 dVar3;

    iVar1 = gabi::call<s32>(0x02673F74, arg0);
    iVar2 = gabi::call<s32>(0x02674D68, arg0);
    dVar3 = gabi::call<f64>(0x026750E0, arg0);
    return (u8)((f64)gabi::load<f32>((u32)((iVar2 + 1) * 4 + arg0 + 0xcc + iVar1 * 0x20)) < dVar3);
}

VERIFY(0x0267544C, func_0267544C);
