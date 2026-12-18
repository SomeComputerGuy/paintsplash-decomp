#include "paintsplash.h"

static void func_02252924(f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x02252924, void, farg0, farg1);
    gabi::call<void>(0x02413A18, gabi::fsubs_ppc(farg0, farg1));
}

VERIFY(0x02252924, func_02252924);
