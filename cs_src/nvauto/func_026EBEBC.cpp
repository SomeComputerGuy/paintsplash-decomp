#include "paintsplash.h"

static void func_026EBEBC(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x026EBEBC, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x48, farg0);
}

VERIFY(0x026EBEBC, func_026EBEBC);
