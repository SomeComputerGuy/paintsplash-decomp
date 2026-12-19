#include "paintsplash.h"
#include "Class_025EC8F4.h"

static void func_025EC8F4(Class_025EC8F4* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x025EC8F4, void, arg0, arg1, arg2);
    s32 temp_r30;

    if (arg1 >= 0) {
        temp_r30 = arg1 * 8;
        gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0xA0.get() + 0x14C), gabi::ea(arg0), gabi::load<f32>(0x1008AAB0 + temp_r30));
        gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0xA0.get() + 0x154), gabi::ea(arg0), gabi::load<f32>(temp_r30 + 0x1008AAB0 + 4));
    }
    gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0xA0.get() + 0x11C), gabi::ea(arg0), arg2);
}

VERIFY(0x025EC8F4, func_025EC8F4);
