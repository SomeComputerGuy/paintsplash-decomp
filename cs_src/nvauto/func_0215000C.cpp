#include "paintsplash.h"
#include "Class_0215000C.h"

static void func_0215000C(Class_0215000C* arg0)
{
    PAINTSPLASH_FUNC(0x0215000C, void, arg0);
    if ((s32)arg0->field_0x1.get() != 0 && ((s32)arg0->field_0x2.get() != 0 || (gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x4.get() + 0x34), gabi::ea(arg0)), (s32)arg0->field_0x2.get() == 0 == 0)) && (s32)arg0->field_0x301.get() != 0 && gabi::call_ptr<s32>(gabi::load<u32>(arg0->field_0x4.get() + 0xDC), gabi::ea(arg0), 0) != 0) {
        gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x4.get() + 0x6C), gabi::ea(arg0), 0);
    }
}

VERIFY(0x0215000C, func_0215000C);
