#include "paintsplash.h"
#include "Class_02234BAC.h"
#include "g_globals.h"

static void func_02234BAC(Class_02234BAC* arg0)
{
    PAINTSPLASH_FUNC(0x02234BAC, void, arg0);
    s32 temp_r4;

    temp_r4 = (s32)arg0->field_0x14.get();
    if (temp_r4 != 0) {
        gabi::call<s32>(0x025E090C, (s32)g_100B5EC4.get(), temp_r4);
    }
    arg0->field_0x14 = 0;
}

VERIFY(0x02234BAC, func_02234BAC);
