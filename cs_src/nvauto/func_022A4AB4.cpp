#include "paintsplash.h"
#include "Class_022A4B04.h"

static void func_022A4AB4(Class_022A4B04* arg0)
{
    PAINTSPLASH_FUNC(0x022A4AB4, void, arg0);
    s32 temp_r3;

    temp_r3 = (s32)arg0->field_0x1C.get();
    if (temp_r3 != 0) {
        gabi::call<s32>(0x02296F48, temp_r3, 3);
        arg0->field_0x1C = 0;
    }
    arg0->field_0x20 = (s8)((s8)0);
}

VERIFY(0x022A4AB4, func_022A4AB4);
