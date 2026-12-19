#include "paintsplash.h"
#include "Class_02343760.h"

static void func_02696E28(Class_02343760* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02696E28, void, arg0, arg1, arg2);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0xC0004480, (s32)arg0->field_0x14.get(), (s32)arg0->field_0x18.get(), arg1, 1, arg2, (s32)arg0->field_0x1C.get(), 0, -1);
    if (temp_r3 >= 0) {
        arg0->field_0x84 = (s32)((s32)arg0->field_0x84.get() + temp_r3);
    }
}

VERIFY(0x02696E28, func_02696E28);
