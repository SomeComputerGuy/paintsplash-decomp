#include "paintsplash.h"

static void func_026617C0(s32 arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x026617C0, void, arg0, arg1, farg0);
    gabi::call<void>(0x021C7A48, gabi::load<s32>(arg0 + 0x158), arg1, farg0);
}

VERIFY(0x026617C0, func_026617C0);
