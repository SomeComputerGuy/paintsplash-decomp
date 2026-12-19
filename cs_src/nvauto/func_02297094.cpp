#include "paintsplash.h"
#include "Class_02296F48.h"
#include "g_globals.h"

static void func_02297094(Class_02296F48* arg0)
{
    PAINTSPLASH_FUNC(0x02297094, void, arg0);
    u32 temp_r3;

    temp_r3 = arg0->field_0xB0.get();
    if (temp_r3 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0xC), temp_r3, 3);
        arg0->field_0xB0 = 0u;
    }
    gabi::store<s8>(g_100B5F1C.get() + 0x180B, (s8)0);
    gabi::call<void>(0x025DDE0C, 0, 1);
}

VERIFY(0x02297094, func_02297094);
