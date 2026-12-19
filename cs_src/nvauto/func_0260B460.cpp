#include "paintsplash.h"
#include "Class_0260B528.h"
#include "g_globals.h"

static void func_0260B460(Class_0260B528* arg0)
{
    PAINTSPLASH_FUNC(0x0260B460, void, arg0);
    s32 temp_r4;

    gabi::call<s32>(0x0262F958, (s32)arg0->field_0x48.get());
    gabi::call<s32>(0x0242660C, (s32)arg0->field_0x4C.get());
    temp_r4 = (s32)arg0->field_0x44.get();
    if (temp_r4 != 0) {
        gabi::call<s32>(0x0262E920, (s32)g_100B5F74.get(), temp_r4);
        arg0->field_0x44 = 0;
    }
}

VERIFY(0x0260B460, func_0260B460);
