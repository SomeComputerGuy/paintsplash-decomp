#include "paintsplash.h"

static void func_026EBED4(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x026EBED4, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x58, farg0);
}

VERIFY(0x026EBED4, func_026EBED4);
