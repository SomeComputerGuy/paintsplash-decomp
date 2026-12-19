#include "paintsplash.h"
#include "Class_02416920.h"
#include "g_globals.h"

static void func_024167F0(Class_02416920* arg0)
{
    PAINTSPLASH_FUNC(0x024167F0, void, arg0);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r4;

    temp_r4 = (s32)arg0->field_0xC.get();
    if (temp_r4 != 0) {
        gabi::call<s32>(0x0262E920, (s32)g_100B5F74.get(), temp_r4);
        arg0->field_0xC = 0;
    }
    temp_r3 = (s32)arg0->field_0x4.get();
    if (temp_r3 != 0) {
        gabi::call<s32>(0x02379830, temp_r3);
        arg0->field_0x4 = 0;
    }
    temp_r3_2 = (s32)arg0->field_0x8.get();
    if (temp_r3_2 != 0) {
        gabi::call<s32>(0x02374F8C, temp_r3_2);
        arg0->field_0x8 = 0;
    }
}

VERIFY(0x024167F0, func_024167F0);
