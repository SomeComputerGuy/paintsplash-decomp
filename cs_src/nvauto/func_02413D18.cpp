#include "paintsplash.h"

static void func_02413D18(f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x02413D18, void, farg0, farg1);
    gabi::call<void>(0x02413C98, 0, farg0, farg1);
}

VERIFY(0x02413D18, func_02413D18);
