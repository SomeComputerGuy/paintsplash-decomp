#include "paintsplash.h"

static void func_02263ED0(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02263ED0, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x500, farg0);
}

VERIFY(0x02263ED0, func_02263ED0);
