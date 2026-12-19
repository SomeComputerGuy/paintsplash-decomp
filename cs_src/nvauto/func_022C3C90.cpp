#include "paintsplash.h"
#include "Class_022C3B3C.h"

static void func_022C3C90(Class_022C3B3C* arg0)
{
    PAINTSPLASH_FUNC(0x022C3C90, void, arg0);
    u32 temp_r3;

    temp_r3 = arg0->field_0x9AC.get();
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x64), temp_r3, gabi::ea(arg0));
    gabi::call<s32>(0x022C3C58, gabi::ea(arg0));
}

VERIFY(0x022C3C90, func_022C3C90);
