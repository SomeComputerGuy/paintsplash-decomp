#include "paintsplash.h"

static void func_02263498(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02263498, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x350, farg0);
}

VERIFY(0x02263498, func_02263498);
