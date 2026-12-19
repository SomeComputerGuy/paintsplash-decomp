#include "paintsplash.h"
#include "Class_025EDB60.h"
#include "g_globals.h"

static void func_025EDB60(Class_025EDB60* arg0)
{
    PAINTSPLASH_FUNC(0x025EDB60, void, arg0);
    s32 temp_r4;
    s32 temp_r4_2;
    u32 temp_r3;

    gabi::call<void>(0x025E3F4C, gabi::ea(arg0) + 0x4D4);
    temp_r4 = (s32)arg0->field_0x8.get();
    if (temp_r4 != 0) {
        gabi::call<void>(0x0262D82C, (s32)arg0->field_0x0.get(), temp_r4);
        gabi::call<void>(0x02377884, (s32)arg0->field_0x8.get());
        arg0->field_0x8 = 0;
    }
    temp_r3 = arg0->field_0x4.get();
    if (temp_r3 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x2B4) + 0x34), temp_r3);
        arg0->field_0x4 = 0u;
    }
    temp_r4_2 = (s32)arg0->field_0x0.get();
    if (temp_r4_2 != 0) {
        gabi::call<void>(0x0262E920, (s32)g_100B5F74.get(), temp_r4_2);
        arg0->field_0x0 = 0;
    }
    arg0->field_0x10 = (s8)((s8)0);
}

VERIFY(0x025EDB60, func_025EDB60);
