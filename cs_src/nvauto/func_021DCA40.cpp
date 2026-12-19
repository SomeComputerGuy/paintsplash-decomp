#include "paintsplash.h"
#include "Class_021DCAAC.h"

static void func_021DCA40(Class_021DCAAC* arg0)
{
    PAINTSPLASH_FUNC(0x021DCA40, void, arg0);
    s32 temp_r3;
    s32 temp_r3_2;

    temp_r3 = (s32)arg0->field_0x50.get();
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0241413C, temp_r3);
    }
    temp_r3_2 = (s32)arg0->field_0x5C.get();
    gabi::store<s32>(gabi::ea(arg0) + 0x50, 0);
    if (temp_r3_2 != 0) {
        gabi::call<s32>(0x0241413C, temp_r3_2);
    }
    gabi::store<s32>(gabi::ea(arg0) + 0x54, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x48, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x5C, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x4C, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x58, 0);
}

VERIFY(0x021DCA40, func_021DCA40);
