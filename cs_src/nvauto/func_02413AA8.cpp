#include "paintsplash.h"

static void func_02413AA8(f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x02413AA8, void, farg0, farg1);
    gabi::call<void>(0x02413A18, gabi::fadds_ppc(farg0, farg1));
}

VERIFY(0x02413AA8, func_02413AA8);
