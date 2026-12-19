#include "paintsplash.h"
#include "Class_022C9980.h"

static void func_022C9980(Class_022C9980* arg0)
{
    PAINTSPLASH_FUNC(0x022C9980, void, arg0);
    gabi::call<s32>(0x022688A0, gabi::ea(arg0));
    if (gabi::call<s32>(0x0226449C, gabi::ea(arg0), 0x10031C24) != 0) {
        gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x974.get() + 0x10C), gabi::ea(arg0), 0x10031C24, 0, 0);
    }
}

VERIFY(0x022C9980, func_022C9980);
