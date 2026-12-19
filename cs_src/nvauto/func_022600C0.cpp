#include "paintsplash.h"
#include "Class_1002A810.h"

static void func_022600C0(Class_1002A810* arg0)
{
    PAINTSPLASH_FUNC(0x022600C0, void, arg0);
    if (gabi::call<s32>(0x0225C8D8, gabi::ea(arg0), 0x20) == 0) {
        gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x974.get() + 0x1AC), gabi::ea(arg0));
    }
}

VERIFY(0x022600C0, func_022600C0);
