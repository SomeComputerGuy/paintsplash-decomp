#include "paintsplash.h"

static void func_026EBECC(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x026EBECC, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x50, farg0);
}

VERIFY(0x026EBECC, func_026EBECC);
