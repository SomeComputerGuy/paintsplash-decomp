#include "paintsplash.h"
#include "g_globals.h"

static u32 func_024019B0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024019B0, u32, arg0);
    u32 uVar1;
    f64 dVar2;

    uVar1 = 1u;
    if (gabi::load<s8>((u32)(arg0 + 0x471)) == '\0') {
        dVar2 = gabi::call<f64>(0x024006C0, arg0 + 0x4cc);
        if (dVar2 != (f64)g_10043614.get()) {
            uVar1 = 0u;
        }
    }
    return uVar1 & 0xff;
}

VERIFY(0x024019B0, func_024019B0);
