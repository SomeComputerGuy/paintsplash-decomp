#include "paintsplash.h"
#include "Class_1002E068.h"

static void func_022AD7A4(Class_1002E068* arg0)
{
    PAINTSPLASH_FUNC(0x022AD7A4, void, arg0);
    s32 temp_r3;

    temp_r3 = (s32)arg0->field_0x2C.get();
    if (temp_r3 != 0) {
        gabi::call<s32>(0x02387890, temp_r3);
        arg0->field_0x2C = 0;
    }
}

VERIFY(0x022AD7A4, func_022AD7A4);
