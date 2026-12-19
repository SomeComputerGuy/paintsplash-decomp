#include "paintsplash.h"
#include "Class_0242F998.h"
#include "g_globals.h"

static void func_0242F938(Class_0242F998* arg0)
{
    PAINTSPLASH_FUNC(0x0242F938, void, arg0);
    s32 temp_r4;

    gabi::call<s32>(0x0242660C, gabi::ea(arg0) + 0x18);
    gabi::call<s32>(0x0262F958, gabi::ea(arg0) + 0x2D0);
    temp_r4 = (s32)arg0->field_0x2C8.get();
    if (temp_r4 != 0) {
        gabi::call<s32>(0x0262E920, (s32)g_100B5F74.get(), temp_r4);
        arg0->field_0x2C8 = 0;
    }
    gabi::call<s32>(0x0217D274, gabi::ea(arg0) + 0x440);
}

VERIFY(0x0242F938, func_0242F938);
