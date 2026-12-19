#include "paintsplash.h"
#include "Class_0231F690.h"

static void func_0231F690(Class_0231F690* arg0)
{
    PAINTSPLASH_FUNC(0x0231F690, void, arg0);
    arg0->field_0x4E8 = 0xFA;
    gabi::call<s32>(0x022688A0, gabi::ea(arg0));
    gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x974.get() + 0x10C), gabi::ea(arg0), 0x10037884, 0, 0);
}

VERIFY(0x0231F690, func_0231F690);
