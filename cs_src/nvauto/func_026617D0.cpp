#include "paintsplash.h"
#include "Class_02660CFC.h"
#include "g_globals.h"

static void func_026617D0(Class_02660CFC* arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x026617D0, void, arg0, arg1, farg0);
    if ((s32)arg0->field_0x8.get() != 0) {
        if (farg0 < g_100950F4.get()) {
            gabi::call<void>(0x021C7A2C, (s32)arg0->field_0x158.get(), 0);
            gabi::call<void>(0x021C790C, (s32)arg0->field_0x158.get(), arg1, (f32)gabi::cpu->f[1].ps0);
            return;
        }
        gabi::call<void>(0x021C790C, (s32)arg0->field_0x158.get(), arg1, farg0);
    }
}

VERIFY(0x026617D0, func_026617D0);
