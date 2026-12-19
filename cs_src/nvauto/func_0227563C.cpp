#include "paintsplash.h"
#include "g_globals.h"

static u8 func_0227563C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0227563C, u8, arg0, arg1, arg2);
    f64 dVar1;
    f64 dVar2;

    dVar1 = gabi::call<f64>(0x02265134, arg2);
    dVar2 = gabi::call<f64>(0x02260AF4, arg1);
    return (u8)((f32)gabi::fsub_ppc(dVar1, dVar2) < g_1002AC08.get());
}

VERIFY(0x0227563C, func_0227563C);
