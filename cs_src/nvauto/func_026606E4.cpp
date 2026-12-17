#include "paintsplash.h"

static void func_026606E4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026606E4, void, arg0, arg1);
    gabi::call<s32>(0x02633A30, arg0 + 8, gabi::load<s32>(0x100B6204u), 0x100950E0, arg1, gabi::load<s32>(0x10092A74u), 0, 1, -1, gabi::load<f32>(0x100950D4u));
    gabi::call<s32>(0x02631F64, arg0 + 8, 0x100950D8, 0, 0, 0);
}

VERIFY(0x026606E4, func_026606E4);
