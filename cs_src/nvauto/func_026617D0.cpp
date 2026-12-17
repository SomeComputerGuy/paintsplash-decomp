#include "paintsplash.h"

static void func_026617D0(s32 arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x026617D0, void, arg0, arg1, farg0);
    if ((s32)gabi::load<u8>(arg0 + 8) != 0) {
        if (farg0 < gabi::load<f32>(0x100950F4u)) {
            gabi::call<void>(0x021C7A2C, gabi::load<s32>(arg0 + 0x158), 0);
            gabi::call<void>(0x021C790C, gabi::load<s32>(arg0 + 0x158), arg1, (f32)gabi::cpu->f[1].ps0);
            return;
        }
        gabi::call<void>(0x021C790C, gabi::load<s32>(arg0 + 0x158), arg1, farg0);
    }
}

VERIFY(0x026617D0, func_026617D0);
