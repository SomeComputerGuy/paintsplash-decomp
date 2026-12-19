#include "paintsplash.h"
#include "Class_022110E0.h"

static void func_022110A4(Class_022110E0* arg0)
{
    PAINTSPLASH_FUNC(0x022110A4, void, arg0);
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x02211074);
    if (arg0->field_0x10.get() > temp_r3) {
        arg0->field_0x10 = temp_r3;
    }
}

VERIFY(0x022110A4, func_022110A4);
