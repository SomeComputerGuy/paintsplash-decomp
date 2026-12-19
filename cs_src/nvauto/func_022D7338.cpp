#include "paintsplash.h"
#include "Class_022D73A0.h"
#include "g_globals.h"

static void func_022D7338(Class_022D73A0* arg0)
{
    PAINTSPLASH_FUNC(0x022D7338, void, arg0);
    u32 temp_r3;

    gabi::call<s32>(0x02376498, gabi::load<s32>(g_100B5EC8.get() + 0xE8));
    temp_r3 = arg0->field_0x4.get();
    if (temp_r3 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x2B4) + 0x34), temp_r3);
        arg0->field_0x4 = 0u;
    }
    arg0->field_0x1 = (s8)((s8)0);
}

VERIFY(0x022D7338, func_022D7338);
