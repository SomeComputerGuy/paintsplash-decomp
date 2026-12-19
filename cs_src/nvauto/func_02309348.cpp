#include "paintsplash.h"
#include "Class_02309348.h"
#include "g_globals.h"

static void func_02309348(Class_02309348* arg0)
{
    PAINTSPLASH_FUNC(0x02309348, void, arg0);
    f32 temp_f13;

    temp_f13 = arg0->field_0x14.get() - gabi::load<f32>(gabi::load<u32>(g_100B5EEC.get() + 0x190) + 0x10);
    gabi::store<f32>(gabi::ea(arg0) + 0x14, temp_f13);
    if (temp_f13 < g_10035D0C.get()) {
        gabi::call<s32>(0x0230C63C, gabi::call<s32>(0x02306AC4, gabi::ea(arg0)), 0x10035EC0);
        arg0->field_0xC = 0x10;
    }
}

VERIFY(0x02309348, func_02309348);
