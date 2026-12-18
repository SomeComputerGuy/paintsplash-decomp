#include "paintsplash.h"

static void func_02413CFC(f32 farg0)
{
    PAINTSPLASH_FUNC(0x02413CFC, void, farg0);
    gabi::call<void>(0x02413BF0, 0, farg0);
}

VERIFY(0x02413CFC, func_02413CFC);
