#include "paintsplash.h"

static void func_0232135C(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0232135C, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0xB60, farg0);
}

VERIFY(0x0232135C, func_0232135C);
