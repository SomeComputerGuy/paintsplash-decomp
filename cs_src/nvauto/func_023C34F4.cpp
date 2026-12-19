#include "paintsplash.h"
#include "Class_023C348C.h"

static f32 func_023C34F4(Class_023C348C* arg0)
{
    PAINTSPLASH_FUNC(0x023C34F4, f32, arg0);
    u32 temp_r3;

    temp_r3 = arg0->field_0x4C.get();
    return (f32)(f64)gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x2C), temp_r3) * arg0->field_0x10.get();
}

VERIFY(0x023C34F4, func_023C34F4);
