#include "paintsplash.h"
#include "Class_025BD86C.h"
#include "g_globals.h"

static void func_025BD86C(Class_025BD86C* arg0)
{
    PAINTSPLASH_FUNC(0x025BD86C, void, arg0);
    u32 temp_r3;

    arg0->field_0x290 = (s8)((s8)0);
    if ((s32)arg0->field_0x292.get() != 0) {
        temp_r3 = g_100B5EE0.get();
        if (gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x14), temp_r3) & 0x80000000u) {
            arg0->field_0x290 = (s8)((s8)1);
        }
    }
    if ((s32)arg0->field_0x291.get() != 0) {
        arg0->field_0x290 = (s8)((s8)1);
    }
}

VERIFY(0x025BD86C, func_025BD86C);
