#include "paintsplash.h"
#include "Class_022C555C.h"

static void func_022C555C(Class_022C555C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022C555C, void, arg0, arg1);
    gabi::store<s32>(gabi::ea(arg0) + 0xB58, gabi::load<s32>(arg1));
    gabi::store<s32>(gabi::ea(arg0) + 0xB5C, gabi::load<s32>(arg1 + 4));
    if (gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0xB58) != 0) {
        arg0->field_0xB60 = (s32)(gabi::load<s32>(gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0xB58) + 0x14));
        return;
    }
    arg0->field_0xB60 = 0;
}

VERIFY(0x022C555C, func_022C555C);
