#include "paintsplash.h"
#include "Class_022B1EE0.h"
#include "g_globals.h"

static void func_022B1EE0(Class_022B1EE0* arg0)
{
    PAINTSPLASH_FUNC(0x022B1EE0, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x022D0ADC, (s32)g_100B5EF8.get(), 0);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x022BEEE4, (s32)arg0->field_0xB0.get(), temp_r3, 1);
    }
    gabi::call<s32>(0x022BACF4, (s32)arg0->field_0xB0.get(), 0);
}

VERIFY(0x022B1EE0, func_022B1EE0);
