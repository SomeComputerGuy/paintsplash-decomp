#include "paintsplash.h"
#include "Class_0211F130.h"

static void func_0211F07C(Class_0211F130* arg0)
{
    PAINTSPLASH_FUNC(0x0211F07C, void, arg0);
    s32 temp_r3;

    temp_r3 = (s32)arg0->field_0xC.get();
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0274616C, temp_r3, -1, 0x144, 0x021DCAAC, 1);
        arg0->field_0xC = 0;
    }
    gabi::store<s32>(gabi::ea(arg0), 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x30, (s32)arg0->field_0x2C.get());
}

VERIFY(0x0211F07C, func_0211F07C);
