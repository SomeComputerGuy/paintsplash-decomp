#include "paintsplash.h"
#include "Class_025911A0.h"
#include "g_globals.h"

static void func_025911A0(Class_025911A0* arg0)
{
    PAINTSPLASH_FUNC(0x025911A0, void, arg0);
    s32 temp_r3;

    temp_r3 = (s32)arg0->field_0x0.get();
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0266304C, temp_r3);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x025911A0, func_025911A0);
