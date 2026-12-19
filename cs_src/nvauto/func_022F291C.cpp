#include "paintsplash.h"
#include "Class_022F291C.h"

static f32 func_022F291C(Class_022F291C* arg0)
{
    PAINTSPLASH_FUNC(0x022F291C, f32, arg0);
    f32 temp_f31;
    u32 temp_r31;

    temp_r31 = arg0->field_0x18.get();
    temp_f31 = gabi::call_ptr<f32>(gabi::load<u32>(temp_r31 + 0x34));
    return temp_f31 * gabi::call_ptr<f32>(gabi::load<u32>(temp_r31 + 0x24), gabi::ea(arg0));
}

VERIFY(0x022F291C, func_022F291C);
