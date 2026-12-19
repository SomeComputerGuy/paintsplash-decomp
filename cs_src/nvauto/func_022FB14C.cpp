#include "paintsplash.h"
#include "Class_022FB14C.h"

static f32 func_022FB14C(Class_022FB14C* arg0)
{
    PAINTSPLASH_FUNC(0x022FB14C, f32, arg0);
    f32 temp_f31;
    u32 temp_r31;

    temp_r31 = arg0->field_0x18.get();
    temp_f31 = gabi::call_ptr<f32>(gabi::load<u32>(temp_r31 + 0x3C));
    return temp_f31 / gabi::call_ptr<f32>(gabi::load<u32>(temp_r31 + 0x34), gabi::ea(arg0));
}

VERIFY(0x022FB14C, func_022FB14C);
