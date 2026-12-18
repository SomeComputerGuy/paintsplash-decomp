#include "paintsplash.h"

static void func_026EBEC4(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x026EBEC4, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x4C, farg0);
}

VERIFY(0x026EBEC4, func_026EBEC4);
