#include "paintsplash.h"
#include "Class_02609E94.h"
#include "g_globals.h"

static void func_02609E34(Class_02609E94* arg0)
{
    PAINTSPLASH_FUNC(0x02609E34, void, arg0);
    s32 temp_r4;

    gabi::call<s32>(0x0262F958, gabi::ea(arg0) + 0x10);
    gabi::call<s32>(0x0262F958, gabi::ea(arg0) + 0x108);
    gabi::call<s32>(0x0262F958, gabi::ea(arg0) + 0x200);
    temp_r4 = (s32)arg0->field_0x0.get();
    if (temp_r4 != 0) {
        gabi::call<s32>(0x0262E920, (s32)g_100B5F74.get(), temp_r4);
        arg0->field_0x0 = 0;
    }
}

VERIFY(0x02609E34, func_02609E34);
