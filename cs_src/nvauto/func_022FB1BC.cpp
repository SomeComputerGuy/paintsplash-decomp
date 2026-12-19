#include "paintsplash.h"
#include "Class_022FB1BC.h"

static f32 func_022FB1BC(Class_022FB1BC* arg0)
{
    PAINTSPLASH_FUNC(0x022FB1BC, f32, arg0);
    f32 temp_f31;
    u32 temp_r31;

    temp_r31 = arg0->field_0x18.get();
    temp_f31 = gabi::call_ptr<f32>(gabi::load<u32>(temp_r31 + 0x44));
    return temp_f31 / gabi::call_ptr<f32>(gabi::load<u32>(temp_r31 + 0x34), gabi::ea(arg0));
}

VERIFY(0x022FB1BC, func_022FB1BC);
