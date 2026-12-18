#include "paintsplash.h"

static void func_02662E50(s32 arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02662E50, void, arg0, arg1, farg0);
    gabi::call<void>(0x026617D0, gabi::load<s32>(arg0), arg1, farg0);
}

VERIFY(0x02662E50, func_02662E50);
