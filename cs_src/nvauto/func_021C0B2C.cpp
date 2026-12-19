#include "paintsplash.h"
#include "Class_021C0B2C.h"

static void func_021C0B2C(Class_021C0B2C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021C0B2C, void, arg0, arg1);
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x021EC120, arg1);
    if (arg0->field_0x2BCC.get() != temp_r3) {
        arg0->field_0x2BCC = temp_r3;
        gabi::call<s32>(0x021BC87C, gabi::ea(arg0));
    }
}

VERIFY(0x021C0B2C, func_021C0B2C);
